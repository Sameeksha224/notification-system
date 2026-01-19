#pragma once
#include "../interfaces/SubscriptionRepository.h"
#include <pqxx/pqxx>

class PostgresSubscriptionRepository : public SubscriptionRepository {
    pqxx::connection conn;

public:
    PostgresSubscriptionRepository()
        : conn("dbname=test user=postgres password=postgres") {}

    void save(const Subscription& sub) override {
        pqxx::work txn(conn);
        txn.exec(
            "INSERT INTO subscriptions (user_id, item_id, status) VALUES (" +
            txn.quote(sub.getUserId()) + "," +
            txn.quote(sub.getItemId()) + ",'PENDING') "
            "ON CONFLICT DO NOTHING"
        );
        txn.commit();
    }

    std::vector<Subscription> findPendingByItem(int itemId) override {
        pqxx::work txn(conn);
        auto rows = txn.exec(
            "SELECT user_id FROM subscriptions "
            "WHERE item_id=" + txn.quote(itemId) +
            " AND status='PENDING'"
        );

        std::vector<Subscription> result;
        for (auto row : rows) {
            result.emplace_back(row[0].as<int>(), itemId);
        }
        return result;
    }

    void markNotified(int userId, int itemId) override {
        pqxx::work txn(conn);
        txn.exec(
            "UPDATE subscriptions SET status='NOTIFIED' "
            "WHERE user_id=" + txn.quote(userId) +
            " AND item_id=" + txn.quote(itemId)
        );
        txn.commit();
    }
};
