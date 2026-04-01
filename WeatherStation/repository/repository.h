#ifndef PROTEIN_MANAGER_REPOSITORY_H
#define PROTEIN_MANAGER_REPOSITORY_H
#pragma once
#include "../domain/WeatherStation.h"
#include "../DynamicVector/DynamicVector.h"

class WeatherStationRepository {
private:
    DynamicVector<WeatherStation> stations;

public:
    /*
     * Constructor.
     * Output:
     *  - creates an empty repository
     */
    WeatherStationRepository();

    /*
     * Adds a weather station to the repository.
     * Input:
     *  - station: station to be added
     * Output:
     *  - true if the station was added
     *  - false if a station with the same location and station name already exists
     */
    bool addStation(const WeatherStation& station);

    /*
     * Returns all stations from the repository.
     * Output:
     *  - dynamic vector with all weather stations
     */
    DynamicVector<WeatherStation>& getAllStations();

    /*
     * Returns all stations from the repository.
     * Output:
     *  - const dynamic vector with all weather stations
     */
    const DynamicVector<WeatherStation>& getAllStations() const;
};
#endif //PROTEIN_MANAGER_REPOSITORY_H
