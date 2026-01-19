#pragma once

enum class SubscriptionStatus{
    PENDING,
    NOTIFIED
};

class Subscription{
    int userId;
    int itemId;
    SubscriptionStatus status;

public:
    Subscription(int u, int i): userId(u), itemId(i), status(SubscriptionStatus::PENDING) {}

    int getUserId() const {
        return userId;
    }

    int getItemId() const {
        return itemId;
    }

    SubscriptionStatus getStatus() const {
        return status;
    }

    void markNotified() {
        status = SubscriptionStatus::NOTIFIED;
    }
};

