#ifndef PROTEIN_MANAGER_UI_H
#define PROTEIN_MANAGER_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    WeatherStationService& service;

    /*
     * Reads a line from the console.
     * Output:
     *  - the read string
     */
    std::string readLine() const;

    /*
     * Prints the menu.
     * Output:
     *  - menu is displayed to the console
     */
    void printMenu() const;

    /*
     * Adds a new weather station using user input.
     * Output:
     *  - success or error message is displayed
     */
    void uiAddStation();

    /*
     * Displays all weather stations.
     * Output:
     *  - all stations are printed to the console
     */
    void uiShowAllStations() const;

    /*
     * Displays the number of stations for each location that contain a given sensor.
     * Output:
     *  - sorted locations and their counts are printed
     */
    void uiShowStationsBySensor() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: reference to service
     */
    ConsoleUI(WeatherStationService& service);

    /*
     * Starts the console application.
     * Output:
     *  - runs the main program loop
     */
    void run();
};
#endif //PROTEIN_MANAGER_UI_H
