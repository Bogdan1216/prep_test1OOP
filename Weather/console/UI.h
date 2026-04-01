#pragma once
#include "../service/Service.h"
#include "../domain/WeatherInterval.h"

/*
    Console user interface class.
*/
class UI {
private:
    Service& service;

    /*
        Prints the menu.

        Input:
        - none

        Output:
        - prints the available commands
    */
    void printMenu() const;

    /*
        Prints one interval.

        Input:
        - interval: WeatherInterval object

        Output:
        - prints the interval
    */
    void printInterval(const WeatherInterval& interval) const;

    /*
        Prints all intervals from a vector.

        Input:
        - intervals: vector of WeatherInterval objects

        Output:
        - prints all intervals
    */
    void printIntervals(const std::vector<WeatherInterval>& intervals) const;

    /*
        Handles the command for showing all intervals sorted by start hour.

        Input:
        - none

        Output:
        - prints all sorted intervals
    */
    void uiShowAllSorted() const;

    /*
        Handles the command for filtering by precipitation probability.

        Input:
        - none

        Output:
        - reads a value and prints the matching intervals
    */
    void uiFilterByPrecipitation() const;

    /*
        Handles the command for showing intervals by description and start hour,
        together with the total number of hours.

        Input:
        - none

        Output:
        - reads the input and prints the matching intervals and total hours
    */
    void uiShowByDescriptionAndStartHour() const;

public:
    /*
        Constructor.

        Input:
        - service: reference to service

        Output:
        - creates the UI
    */
    explicit UI(Service& service);

    /*
        Starts the application.

        Input:
        - none

        Output:
        - runs the console application
    */
    void run() const;
};
