#include "UI.h"
#include <iostream>

/*
    Constructor.

    Input:
    - service: reference to service

    Output:
    - creates the UI object
*/
UI::UI(Service& service) : service(service) {
}

/*
    Prints the menu.

    Input:
    - none

    Output:
    - prints the commands
*/
void UI::printMenu() const {
    std::cout << "\n===== WEATHER APPLICATION =====\n";
    std::cout << "1. Show all intervals sorted by start hour\n";
    std::cout << "2. Filter intervals by precipitation probability\n";
    std::cout << "3. Show intervals by description and start hour + total hours\n";
    std::cout << "0. Exit\n";
}

/*
    Prints one interval.

    Input:
    - interval: WeatherInterval object

    Output:
    - prints the interval to the console
*/
void UI::printInterval(const WeatherInterval& interval) const {
    std::cout << interval.getStartHour() << "-" << interval.getEndHour()
              << " | temperature: " << interval.getTemperature()
              << " | precipitation probability: " << interval.getPrecipitationProbability()
              << " | description: " << interval.getDescription() << "\n";
}

/*
    Prints all intervals from a vector.

    Input:
    - intervals: vector of WeatherInterval objects

    Output:
    - prints all intervals
*/
void UI::printIntervals(const std::vector<WeatherInterval>& intervals) const {
    if (intervals.empty()) {
        std::cout << "There are no intervals to display.\n";
        return;
    }

    for (const auto& interval : intervals) {
        printInterval(interval);
    }
}

/*
    Shows all intervals sorted by start hour.

    Input:
    - none

    Output:
    - prints the sorted intervals
*/
void UI::uiShowAllSorted() const {
    std::vector<WeatherInterval> intervals = service.getAllSorted();
    printIntervals(intervals);
}

/*
    Filters intervals by precipitation probability.

    Input:
    - none

    Output:
    - reads a value and prints the matching intervals
*/
void UI::uiFilterByPrecipitation() const {
    int value;
    std::cout << "Enter maximum precipitation probability: ";
    std::cin >> value;

    std::vector<WeatherInterval> result = service.filterByPrecipitation(value);
    printIntervals(result);
}

/*
    Shows intervals by description and start hour and prints the total number of hours.

    Input:
    - none

    Output:
    - reads the input and prints the result
*/
void UI::uiShowByDescriptionAndStartHour() const {
    std::string description;
    int startHour;

    std::cout << "Enter description: ";
    std::cin >> description;
    std::cout << "Enter start hour: ";
    std::cin >> startHour;

    std::vector<WeatherInterval> result = service.getIntervalsByDescriptionAndStartHour(description, startHour);

    if (result.empty()) {
        std::cout << "Error: there are no such intervals.\n";
        return;
    }

    printIntervals(result);

    int totalHours = service.getTotalHoursByDescriptionAndStartHour(description, startHour);
    std::cout << "Total number of hours: " << totalHours << "\n";
}

/*
    Starts the application.

    Input:
    - none

    Output:
    - runs the command loop
*/
void UI::run() const {
    while (true) {
        printMenu();

        int command;
        std::cout << "Enter command: ";
        std::cin >> command;

        if (command == 0) {
            break;
        }
        else if (command == 1) {
            uiShowAllSorted();
        }
        else if (command == 2) {
            uiFilterByPrecipitation();
        }
        else if (command == 3) {
            uiShowByDescriptionAndStartHour();
        }
        else {
            std::cout << "Invalid command.\n";
        }
    }
}