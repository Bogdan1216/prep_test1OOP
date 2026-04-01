#include "School.h"

School::School() : name(""), latitude(0), longitude(0), plannedDate(""), visited(false) {
}

School::School(const std::string& name, double latitude, double longitude, const std::string& plannedDate, bool visited)
    : name(name), latitude(latitude), longitude(longitude), plannedDate(plannedDate), visited(visited) {
}

std::string School::getName() const {
    return name;
}

double School::getLatitude() const {
    return latitude;
}

double School::getLongitude() const {
    return longitude;
}

std::string School::getPlannedDate() const {
    return plannedDate;
}

bool School::isVisited() const {
    return visited;
}

void School::setVisited(bool newVisited) {
    visited = newVisited;
}

bool School::operator==(const School& other) const {
    return name == other.name &&
           latitude == other.latitude &&
           longitude == other.longitude;
}