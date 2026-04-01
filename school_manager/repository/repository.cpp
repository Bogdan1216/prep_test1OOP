#include "repository.h"

SchoolRepository::SchoolRepository() : schools(10) {
}

void SchoolRepository::addSchool(const School& school) {
    schools.add(school);
}

bool SchoolRepository::removeSchool(const std::string& name, double latitude, double longitude) {
    for (int i = 0; i < schools.getSize(); i++) {
        if (schools[i].getName() == name &&
            schools[i].getLatitude() == latitude &&
            schools[i].getLongitude() == longitude) {
            schools.remove(i);
            return true;
            }
    }
    return false;
}

DynamicVector<School>& SchoolRepository::getAllSchools() {
    return schools;
}

const DynamicVector<School>& SchoolRepository::getAllSchools() const {
    return schools;
}