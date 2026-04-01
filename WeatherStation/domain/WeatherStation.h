#ifndef PROTEIN_MANAGER_WEATHERSTATION_H
#define PROTEIN_MANAGER_WEATHERSTATION_H
#pragma once
#include <string>

class WeatherStation {
private:
    std::string location;
    std::string stationName;
    std::string sensors;

public:
    /*
     * Default constructor.
     */
    WeatherStation();

    /*
     * Constructor with parameters.
     * Input:
     *  - location: city or region of the station
     *  - stationName: name of the station
     *  - sensors: comma separated list of sensors
     * Output:
     *  - creates a weather station object with the given values
     */
    WeatherStation(const std::string& location, const std::string& stationName, const std::string& sensors);

    /*
     * Getter for location.
     * Output:
     *  - returns the location of the station
     */
    std::string getLocation() const;

    /*
     * Getter for station name.
     * Output:
     *  - returns the station name
     */
    std::string getStationName() const;

    /*
     * Getter for sensors.
     * Output:
     *  - returns the comma separated list of sensors
     */
    std::string getSensors() const;

    /*
     * Setter for location.
     * Input:
     *  - newLocation: new location value
     * Output:
     *  - updates the location
     */
    void setLocation(const std::string& newLocation);

    /*
     * Setter for station name.
     * Input:
     *  - newStationName: new station name
     * Output:
     *  - updates the station name
     */
    void setStationName(const std::string& newStationName);

    /*
     * Setter for sensors.
     * Input:
     *  - newSensors: new sensors list
     * Output:
     *  - updates the sensors list
     */
    void setSensors(const std::string& newSensors);

    /*
     * Checks if two stations are the same by location and station name.
     * Input:
     *  - other: another weather station
     * Output:
     *  - true if they have the same location and station name, false otherwise
     */
    bool operator==(const WeatherStation& other) const;
};
#endif //PROTEIN_MANAGER_WEATHERSTATION_H
