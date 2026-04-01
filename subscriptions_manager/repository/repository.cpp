#include "SubscriptionRepository.h"

SubscriptionRepository::SubscriptionRepository() : subscriptions(10) {
}

bool SubscriptionRepository::addSubscription(const Subscription& subscription) {
    for (int i = 0; i < this->subscriptions.getSize(); i++) {
        if (this->subscriptions[i] == subscription) {
            return false;
        }
    }

    this->subscriptions.add(subscription);
    return true;
}

DynamicVector<Subscription>& SubscriptionRepository::getAllSubscriptions() {
    return this->subscriptions;
}

const DynamicVector<Subscription>& SubscriptionRepository::getAllSubscriptions() const {
    return this->subscriptions;
}