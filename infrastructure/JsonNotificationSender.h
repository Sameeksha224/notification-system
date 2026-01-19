#pragma once
#include "../interfaces/NotificationSender.h"
#include <fstream>

class JsonNotificationSender : public NotificationSender {
public:
    void send(const Subscription& sub) override {
        std::ofstream file("notifications.json", std::ios::app);
        file << "{ \"user\": " << sub.getUserId()
             << ", \"item\": " << sub.getItemId() << " }\n";
    }
};
