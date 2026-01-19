#pragma once
#include "../domain/Subscription.h"

class NotificationSender{
public:
    virtual void send(const Subscription& sub) = 0;
    virtual ~NotificationSender() = default;
};