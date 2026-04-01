#include "ConsoleUI.h"
#include <iostream>

ConsoleUI::ConsoleUI(SubscriptionService& service) : service(service) {
}

void ConsoleUI::printMenu() const {
    std::cout << "\n===== SUBSCRIPTIONS MENU =====\n";
    std::cout << "1. Add subscription\n";
    std::cout << "2. Show all subscriptions\n";
    std::cout << "3. Filter subscriptions by type\n";
    std::cout << "4. Show total value\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::uiAddSubscription() {
    std::string name, type;
    double value;

    std::cout << "Name: ";
    std::getline(std::cin, name);

    std::cout << "Type: ";
    std::getline(std::cin, type);

    std::cout << "Value: ";
    std::cin >> value;
    std::cin.ignore();

    bool added = this->service.addSubscription(name, type, value);

    if (added) {
        std::cout << "Subscription added successfully.\n";
    } else {
        std::cout << "Error: a subscription with the same name already exists.\n";
    }
}

void ConsoleUI::uiShowAll() const {
    const DynamicVector<Subscription>& subscriptions = this->service.getAllSubscriptions();

    if (subscriptions.getSize() == 0) {
        std::cout << "There are no subscriptions.\n";
        return;
    }

    for (int i = 0; i < subscriptions.getSize(); i++) {
        std::cout << subscriptions[i].getName() << " | "
                  << subscriptions[i].getType() << " | "
                  << subscriptions[i].getValue() << "\n";
    }
}

void ConsoleUI::uiFilterByType() const {
    std::string type;
    std::cout << "Type: ";
    std::getline(std::cin, type);

    DynamicVector<Subscription> filtered = this->service.filterByType(type);

    if (filtered.getSize() == 0) {
        std::cout << "There are no subscriptions of this type.\n";
        return;
    }

    for (int i = 0; i < filtered.getSize(); i++) {
        std::cout << filtered[i].getName() << " | "
                  << filtered[i].getType() << " | "
                  << filtered[i].getValue() << "\n";
    }
}

void ConsoleUI::uiShowTotalValue() const {
    std::cout << "Total value: " << this->service.getTotalValue() << "\n";
}

void ConsoleUI::run() {
    while (true) {
        printMenu();

        std::string option;
        std::getline(std::cin, option);

        if (option == "1") {
            uiAddSubscription();
        } else if (option == "2") {
            uiShowAll();
        } else if (option == "3") {
            uiFilterByType();
        } else if (option == "4") {
            uiShowTotalValue();
        } else if (option == "0") {
            break;
        } else {
            std::cout << "Invalid option.\n";
        }
    }
}