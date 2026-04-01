#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(WeatherStationService& service) : service(service) {
}

std::string ConsoleUI::readLine() const {
    std::string text;
    std::getline(std::cin, text);
    return text;
}

void ConsoleUI::printMenu() const {
    std::cout << "\n===== WEATHER STATIONS MENU =====\n";
    std::cout << "1. Add weather station\n";
    std::cout << "2. Show all weather stations\n";
    std::cout << "3. Show number of stations by sensor, grouped by location\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::uiAddStation() {
    std::string location, stationName, sensors;

    std::cout << "Location: ";
    location = readLine();

    std::cout << "Station name: ";
    stationName = readLine();

    std::cout << "Sensors (comma separated): ";
    sensors = readLine();

    bool added = this->service.addWeatherStation(location, stationName, sensors);

    if (added) {
        std::cout << "Weather station was successfully added.\n";
    } else {
        std::cout << "A station with the same location and name already exists.\n";
    }
}

void ConsoleUI::uiShowAllStations() const {
    const DynamicVector<WeatherStation>& stations = this->service.getAllStations();

    if (stations.getSize() == 0) {
        std::cout << "There are no weather stations.\n";
        return;
    }

    for (int i = 0; i < stations.getSize(); i++) {
        std::cout << stations[i].getLocation() << " | "
                  << stations[i].getStationName() << " | "
                  << stations[i].getSensors() << "\n";
    }
}

void ConsoleUI::uiShowStationsBySensor() const {
    std::string sensor;
    std::cout << "Sensor type: ";
    std::getline(std::cin, sensor);

    DynamicVector<std::string> locations = this->service.getLocationsWithSensorSorted(sensor);

    if (locations.getSize() == 0) {
        std::cout << "No stations found with this sensor.\n";
        return;
    }

    for (int i = 0; i < locations.getSize(); i++) {
        int count = this->service.countStationsByLocationAndSensor(locations[i], sensor);
        std::cout << locations[i] << " (" << count << ")\n";
    }
}

void ConsoleUI::run() {
    while (true) {
        printMenu();

        std::string option;
        std::getline(std::cin, option);

        if (option == "1") {
            uiAddStation();
        } else if (option == "2") {
            uiShowAllStations();
        } else if (option == "3") {
            uiShowStationsBySensor();
        } else if (option == "0") {
            break;
        } else {
            std::cout << "Invalid option.\n";
        }
    }
}