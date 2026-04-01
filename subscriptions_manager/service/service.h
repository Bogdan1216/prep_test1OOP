//
// Created by Bogdan on 02.04.2026.
//

#ifndef WEATHERSTATION_SERVICE_H
#define WEATHERSTATION_SERVICE_H
#pragma once
#include "../repository/SubscriptionRepository.h"

class SubscriptionService {
private:
    SubscriptionRepository& repo;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: reference to repository
     */
    SubscriptionService(SubscriptionRepository& repo);

    /*
     * Adds a new subscription.
     * Input:
     *  - name: subscription name
     *  - type: subscription type
     *  - value: subscription price
     * Output:
     *  - true if the subscription was added successfully
     *  - false if a subscription with the same name already exists
     */
    bool addSubscription(const std::string& name, const std::string& type, double value);

    /*
     * Returns all subscriptions.
     * Output:
     *  - constant reference to all subscriptions
     */
    const DynamicVector<Subscription>& getAllSubscriptions() const;

    /*
     * Filters subscriptions by type and sorts them alphabetically by name.
     * Input:
     *  - type: subscription type
     * Output:
     *  - dynamic vector containing all subscriptions of the given type, sorted by name
     */
    DynamicVector<Subscription> filterByType(const std::string& type) const;

    /*
     * Computes the total value of all subscriptions from the repository.
     * Output:
     *  - total sum of all subscription values
     */
    double getTotalValue() const;
};
#endif //WEATHERSTATION_SERVICE_H
