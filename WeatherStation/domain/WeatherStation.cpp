#include "WeatherStation.h"

WeatherStation::WeatherStation() : location(""), stationName(""), sensors("") {
}

WeatherStation::WeatherStation(const std::string& location, const std::string& stationName, const std::string& sensors)
        : location(location), stationName(stationName), sensors(sensors) {
}

std::string WeatherStation::getLocation() const {
    return this->location;
}

std::string WeatherStation::getStationName() const {
    return this->stationName;
}

std::string WeatherStation::getSensors() const {
    return this->sensors;
}

void WeatherStation::setLocation(const std::string& newLocation) {
    this->location = newLocation;
}

void WeatherStation::setStationName(const std::string& newStationName) {
    this->stationName = newStationName;
}

void WeatherStation::setSensors(const std::string& newSensors) {
    this->sensors = newSensors;
}

bool WeatherStation::operator==(const WeatherStation& other) const {
    return this->location == other.location && this->stationName == other.stationName;
}