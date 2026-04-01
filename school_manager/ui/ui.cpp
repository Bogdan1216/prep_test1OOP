#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(SchoolService& service) : service(service) {
}

void ConsoleUI::printSchool(const School& school) const {
    std::cout << school.getName() << " | "
              << school.getLatitude() << ", "
              << school.getLongitude() << " | "
              << school.getPlannedDate() << " | "
              << (school.isVisited() ? "true" : "false") << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- Schools Manager ---\n";
    std::cout << "1. Remove a school\n";
    std::cout << "2. Show all schools sorted by name\n";
    std::cout << "3. Mark schools before date as visited and show schools after date\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::removeSchoolUI() {
    std::string name;
    double latitude, longitude;

    std::cout << "Name: ";
    std::cin >> name;
    std::cout << "Latitude: ";
    std::cin >> latitude;
    std::cout << "Longitude: ";
    std::cin >> longitude;

    bool removed = service.removeSchool(name, latitude, longitude);
    if (removed) {
        std::cout << "School removed successfully.\n";
    } else {
        std::cout << "School with given name and address does not exist.\n";
    }
}

void ConsoleUI::showAllSchoolsUI() const {
    DynamicVector<School> schools = service.getAllSortedByName();
    for (int i = 0; i < schools.getSize(); i++) {
        printSchool(schools[i]);
    }
}

void ConsoleUI::markVisitedAndShowAfterUI() {
    std::string date;
    std::cout << "Date (dd.mm.yyyy): ";
    std::cin >> date;

    DynamicVector<School> result = service.markVisitedBeforeDateAndGetAfter(date);

    std::cout << "Schools that must be visited after " << date << ":\n";
    for (int i = 0; i < result.getSize(); i++) {
        printSchool(result[i]);
    }
}

void ConsoleUI::run() {
    while (true) {
        printMenu();
        int option;
        std::cin >> option;

        if (option == 0) {
            break;
        }

        switch (option) {
            case 1:
                removeSchoolUI();
                break;
            case 2:
                showAllSchoolsUI();
                break;
            case 3:
                markVisitedAndShowAfterUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}