//
// Created by Bogdan on 02.04.2026.
//

#ifndef WEATHERSTATION_REPOSITORY_H
#define WEATHERSTATION_REPOSITORY_H
#pragma once
#include "../domain/Subscription.h"
#include "../dynamic_vector/DynamicVector.h"

class SubscriptionRepository {
private:
    DynamicVector<Subscription> subscriptions;

public:
    /*
     * Constructor.
     * Output:
     *  - creates an empty repository
     */
    SubscriptionRepository();

    /*
     * Adds a subscription to the repository.
     * Input:
     *  - subscription: the subscription to be added
     * Output:
     *  - true if the subscription was added successfully
     *  - false if a subscription with the same name already exists
     */
    bool addSubscription(const Subscription& subscription);

    /*
     * Returns all subscriptions from the repository.
     * Output:
     *  - reference to the internal collection of subscriptions
     */
    DynamicVector<Subscription>& getAllSubscriptions();

    /*
     * Returns all subscriptions from the repository.
     * Output:
     *  - constant reference to the internal collection of subscriptions
     */
    const DynamicVector<Subscription>& getAllSubscriptions() const;
};

#endif //WEATHERSTATION_REPOSITORY_H
