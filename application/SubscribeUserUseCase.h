#pragma once
#include "../interfaces/SubscriptionRepository.h"

class SubscribeUserUseCase {
    SubscriptionRepository& repo;

public:
    SubscribeUserUseCase(SubscriptionRepository& r) : repo(r) {}

    void execute(int userId, int itemId) {
        Subscription sub(userId, itemId);
        repo.save(sub);
    }
};
