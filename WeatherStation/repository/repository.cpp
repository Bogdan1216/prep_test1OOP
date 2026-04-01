#include "repository.h"

WeatherStationRepository::WeatherStationRepository() : stations(10) {
}

bool WeatherStationRepository::addStation(const WeatherStation& station) {
    for (int i = 0; i < this->stations.getSize(); i++) {
        if (this->stations[i] == station) {
            return false;
        }
    }

    this->stations.add(station);
    return true;
}

DynamicVector<WeatherStation>& WeatherStationRepository::getAllStations() {
    return this->stations;
}

const DynamicVector<WeatherStation>& WeatherStationRepository::getAllStations() const {
    return this->stations;
}