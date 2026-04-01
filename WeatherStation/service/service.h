#ifndef PROTEIN_MANAGER_SERVICE_H
#define PROTEIN_MANAGER_SERVICE_H
#pragma once
#include "../repository/repository.h"

class WeatherStationService {
private:
    WeatherStationRepository& repo;

    /*
     * Checks if a station contains a given sensor type.
     * Input:
     *  - station: weather station
     *  - sensor: sensor type to search for
     * Output:
     *  - true if the station contains the sensor, false otherwise
     */
    bool stationContainsSensor(const WeatherStation& station, const std::string& sensor) const;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: reference to repository
     */
    WeatherStationService(WeatherStationRepository& repo);

    /*
     * Adds a new weather station.
     * Input:
     *  - location: station location
     *  - stationName: station name
     *  - sensors: comma separated list of sensors
     * Output:
     *  - true if the station was added
     *  - false if a station with the same location and station name already exists
     */
    bool addWeatherStation(const std::string& location, const std::string& stationName, const std::string& sensors);

    /*
     * Returns all weather stations.
     * Output:
     *  - const reference to all stations
     */
    const DynamicVector<WeatherStation>& getAllStations() const;

    /*
     * Counts the number of stations from a given location that contain a given sensor.
     * Input:
     *  - location: location to search in
     *  - sensor: sensor type to search for
     * Output:
     *  - number of stations from that location containing the sensor
     */
    int countStationsByLocationAndSensor(const std::string& location, const std::string& sensor) const;

    /*
     * Returns all distinct locations that contain at least one station with the given sensor,
     * sorted alphabetically.
     * Input:
     *  - sensor: sensor type
     * Output:
     *  - dynamic vector with distinct sorted locations
     */
    DynamicVector<std::string> getLocationsWithSensorSorted(const std::string& sensor) const;
};
#endif //PROTEIN_MANAGER_SERVICE_H
