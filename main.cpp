#include "infrastructure/PostgresSubscriptionRepository.h"
#include "infrastructure/JsonNotificationSender.h"
#include "application/SubscribeUserUseCase.h"
#include "application/RestockItemUseCase.h"

int main() {
    PostgresSubscriptionRepository repo;
    JsonNotificationSender notifier;

    SubscribeUserUseCase subscribe(repo);
    RestockItemUseCase restock(repo, notifier);

    subscribe.execute(1, 100);   // user 1 subscribes to item 100
    restock.execute(100);        // item 100 restocked

    return 0;
}
