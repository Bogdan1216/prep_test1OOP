//
// Created by Bogdan on 02.04.2026.
//

#ifndef WEATHERSTATION_SUBSCRIPTION_H
#define WEATHERSTATION_SUBSCRIPTION_H
#pragma once
#include <string>

class Subscription {
private:
    std::string name;
    std::string type;
    double value;

public:
    /*
     * Default constructor.
     */
    Subscription();

    /*
     * Constructor with parameters.
     * Input:
     *  - name: subscription name
     *  - type: subscription type
     *  - value: subscription price
     * Output:
     *  - creates a subscription object with the given values
     */
    Subscription(const std::string& name, const std::string& type, double value);

    /*
     * Getter for name.
     * Output:
     *  - returns the subscription name
     */
    std::string getName() const;

    /*
     * Getter for type.
     * Output:
     *  - returns the subscription type
     */
    std::string getType() const;

    /*
     * Getter for value.
     * Output:
     *  - returns the subscription value
     */
    double getValue() const;

    /*
     * Setter for name.
     * Input:
     *  - newName: the new subscription name
     * Output:
     *  - updates the name of the subscription
     */
    void setName(const std::string& newName);

    /*
     * Setter for type.
     * Input:
     *  - newType: the new subscription type
     * Output:
     *  - updates the type of the subscription
     */
    void setType(const std::string& newType);

    /*
     * Setter for value.
     * Input:
     *  - newValue: the new subscription value
     * Output:
     *  - updates the value of the subscription
     */
    void setValue(double newValue);

    /*
     * Equality operator.
     * Two subscriptions are considered equal if they have the same name.
     * Input:
     *  - other: another subscription
     * Output:
     *  - true if the names are equal, false otherwise
     */
    bool operator==(const Subscription& other) const;
};

#endif //WEATHERSTATION_SUBSCRIPTION_H
