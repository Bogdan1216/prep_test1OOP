#include "service.h"
#include <algorithm>

SchoolService::SchoolService(SchoolRepository& repo) : repo(repo) {
}

int SchoolService::dateToInteger(const std::string& date) const {
    int day = std::stoi(date.substr(0, 2));
    int month = std::stoi(date.substr(3, 2));
    int year = std::stoi(date.substr(6, 4));
    return year * 10000 + month * 100 + day;
}

void SchoolService::addSchool(const std::string& name, double latitude, double longitude, const std::string& plannedDate, bool visited) {
    School school(name, latitude, longitude, plannedDate, visited);
    repo.addSchool(school);
}

bool SchoolService::removeSchool(const std::string& name, double latitude, double longitude) {
    return repo.removeSchool(name, latitude, longitude);
}

DynamicVector<School> SchoolService::getAllSortedByName() const {
    DynamicVector<School> result = repo.getAllSchools();

    for (int i = 0; i < result.getSize() - 1; i++) {
        for (int j = i + 1; j < result.getSize(); j++) {
            if (result[i].getName() > result[j].getName()) {
                School aux = result[i];
                result[i] = result[j];
                result[j] = aux;
            }
        }
    }

    return result;
}

DynamicVector<School> SchoolService::markVisitedBeforeDateAndGetAfter(const std::string& date) {
    DynamicVector<School> result;
    int givenDate = dateToInteger(date);
    DynamicVector<School>& all = repo.getAllSchools();

    for (int i = 0; i < all.getSize(); i++) {
        int currentDate = dateToInteger(all[i].getPlannedDate());

        if (currentDate < givenDate) {
            all[i].setVisited(true);
        } else if (currentDate > givenDate) {
            result.add(all[i]);
        }
    }

    return result;
}

const DynamicVector<School>& SchoolService::getAllSchools() const {
    return repo.getAllSchools();
}