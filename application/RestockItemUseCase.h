#pragma once
#include "../interfaces/SubscriptionRepository.h"
#include "../interfaces/NotificationSender.h"

class RestockItemUseCase {
    SubscriptionRepository& repo;
    NotificationSender& notifier;

public:
    RestockItemUseCase(SubscriptionRepository& r, NotificationSender& n)
        : repo(r), notifier(n) {}

    void execute(int itemId) {
        auto subs = repo.findPendingByItem(itemId);
        for (auto& sub : subs) {
            notifier.send(sub);
            repo.markNotified(sub.getUserId(), sub.getItemId());
        }
    }
};
