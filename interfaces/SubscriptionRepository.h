#pragma once
#include <vector>
#include "../domain/Subscription.h"
using namespace std;

class SubscriptionRepository{
public:
    virtual void save(const Subscription& sub) = 0;
    virtual vector<Subscription> findPendingByItem(int itemId) = 0;
    virtual void markNotified(int userId, int intId) = 0;
    virtual ~SubscriptionRepository() = default;
};



