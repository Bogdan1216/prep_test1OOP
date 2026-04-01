#include "service.h"

WeatherStationService::WeatherStationService(WeatherStationRepository& repo) : repo(repo) {
}

bool WeatherStationService::stationContainsSensor(const WeatherStation& station, const std::string& sensor) const {
    std::string sensors = station.getSensors();
    std::string currentSensor;
    int start = 0;

    for (int i = 0; i <= (int)sensors.size(); i++) {
        if (i == sensors.size() || sensors[i] == ',') {
            currentSensor = sensors.substr(start, i - start);

            while (!currentSensor.empty() && currentSensor[0] == ' ') {
                currentSensor = currentSensor.substr(1);
            }
            while (!currentSensor.empty() && currentSensor[currentSensor.size() - 1] == ' ') {
                currentSensor = currentSensor.substr(0, currentSensor.size() - 1);
            }

            if (currentSensor == sensor) {
                return true;
            }
            start = i + 1;
        }
    }

    return false;
}

bool WeatherStationService::addWeatherStation(const std::string& location, const std::string& stationName, const std::string& sensors) {
    WeatherStation station(location, stationName, sensors);
    return this->repo.addStation(station);
}

const DynamicVector<WeatherStation>& WeatherStationService::getAllStations() const {
    return this->repo.getAllStations();
}

int WeatherStationService::countStationsByLocationAndSensor(const std::string& location, const std::string& sensor) const {
    int count = 0;
    const DynamicVector<WeatherStation>& allStations = this->repo.getAllStations();

    for (int i = 0; i < allStations.getSize(); i++) {
        if (allStations[i].getLocation() == location && stationContainsSensor(allStations[i], sensor)) {
            count++;
        }
    }

    return count;
}

DynamicVector<std::string> WeatherStationService::getLocationsWithSensorSorted(const std::string& sensor) const {
    DynamicVector<std::string> locations;
    const DynamicVector<WeatherStation>& allStations = this->repo.getAllStations();

    for (int i = 0; i < allStations.getSize(); i++) {
        if (stationContainsSensor(allStations[i], sensor)) {
            std::string currentLocation = allStations[i].getLocation();
            bool exists = false;

            for (int j = 0; j < locations.getSize(); j++) {
                if (locations[j] == currentLocation) {
                    exists = true;
                    break;
                }
            }

            if (!exists) {
                locations.add(currentLocation);
            }
        }
    }

    for (int i = 0; i < locations.getSize() - 1; i++) {
        for (int j = i + 1; j < locations.getSize(); j++) {
            if (locations[j] < locations[i]) {
                std::string aux = locations[i];
                locations[i] = locations[j];
                locations[j] = aux;
            }
        }
    }

    return locations;
}