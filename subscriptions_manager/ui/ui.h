//
// Created by Bogdan on 02.04.2026.
//

#ifndef WEATHERSTATION_UI_H
#define WEATHERSTATION_UI_H
#pragma once
#include "../service/SubscriptionService.h"

class ConsoleUI {
private:
    SubscriptionService& service;

    /*
     * Prints the menu options.
     * Output:
     *  - menu is displayed on the console
     */
    void printMenu() const;

    /*
     * Adds a subscription using input read from the console.
     * Output:
     *  - success or error message is displayed
     */
    void uiAddSubscription();

    /*
     * Displays all subscriptions.
     * Output:
     *  - all subscriptions are printed on the console
     */
    void uiShowAll() const;

    /*
     * Displays subscriptions of a given type, sorted alphabetically by name.
     * Output:
     *  - matching subscriptions are printed on the console
     */
    void uiFilterByType() const;

    /*
     * Displays the total value of all subscriptions.
     * Output:
     *  - total value is printed on the console
     */
    void uiShowTotalValue() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: reference to service
     */
    ConsoleUI(SubscriptionService& service);

    /*
     * Starts the user interface.
     * Output:
     *  - runs the main application loop
     */
    void run();
};
#endif //WEATHERSTATION_UI_H
