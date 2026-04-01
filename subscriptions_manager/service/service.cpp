#include "SubscriptionService.h"

SubscriptionService::SubscriptionService(SubscriptionRepository& repo) : repo(repo) {
}

bool SubscriptionService::addSubscription(const std::string& name, const std::string& type, double value) {
    Subscription subscription(name, type, value);
    return this->repo.addSubscription(subscription);
}

const DynamicVector<Subscription>& SubscriptionService::getAllSubscriptions() const {
    return this->repo.getAllSubscriptions();
}

DynamicVector<Subscription> SubscriptionService::filterByType(const std::string& type) const {
    DynamicVector<Subscription> filtered;
    const DynamicVector<Subscription>& allSubscriptions = this->repo.getAllSubscriptions();

    for (int i = 0; i < allSubscriptions.getSize(); i++) {
        if (allSubscriptions[i].getType() == type) {
            filtered.add(allSubscriptions[i]);
        }
    }

    for (int i = 0; i < filtered.getSize() - 1; i++) {
        for (int j = i + 1; j < filtered.getSize(); j++) {
            if (filtered[j].getName() < filtered[i].getName()) {
                Subscription aux = filtered[i];
                filtered[i] = filtered[j];
                filtered[j] = aux;
            }
        }
    }

    return filtered;
}

double SubscriptionService::getTotalValue() const {
    double sum = 0;
    const DynamicVector<Subscription>& allSubscriptions = this->repo.getAllSubscriptions();

    for (int i = 0; i < allSubscriptions.getSize(); i++) {
        sum += allSubscriptions[i].getValue();
    }

    return sum;
}