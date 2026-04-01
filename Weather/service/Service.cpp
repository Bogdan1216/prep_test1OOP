#include "Service.h"
#include <algorithm>

/*
    Constructor.

    Input:
    - repo: reference to repository

    Output:
    - creates the service
*/
Service::Service(Repository& repo) : repo(repo) {
}

/*
    Returns all intervals sorted increasingly by start hour.

    Input:
    - none

    Output:
    - vector of sorted intervals
*/
std::vector<WeatherInterval> Service::getAllSorted() const {
    DynamicVector<WeatherInterval> all = repo.getAll();
    std::vector<WeatherInterval> result;

    for (int i = 0; i < all.size(); i++) {
        result.push_back(all.getElement(i));
    }

    std::sort(result.begin(), result.end(), [](const WeatherInterval& first, const WeatherInterval& second) {
        return first.getStartHour() < second.getStartHour();
    });

    return result;
}

/*
    Filters intervals by precipitation probability.

    Input:
    - value: integer

    Output:
    - vector with matching intervals
*/
std::vector<WeatherInterval> Service::filterByPrecipitation(int value) const {
    DynamicVector<WeatherInterval> all = repo.getAll();
    std::vector<WeatherInterval> result;

    for (int i = 0; i < all.size(); i++) {
        WeatherInterval interval = all.getElement(i);
        if (interval.getPrecipitationProbability() < value) {
            result.push_back(interval);
        }
    }

    std::sort(result.begin(), result.end(), [](const WeatherInterval& first, const WeatherInterval& second) {
        return first.getStartHour() < second.getStartHour();
    });

    return result;
}

/*
    Returns all intervals with the given description and start hour >= the given value.

    Input:
    - description: string
    - startHour: integer

    Output:
    - vector with matching intervals
*/
std::vector<WeatherInterval> Service::getIntervalsByDescriptionAndStartHour(const std::string& description, int startHour) const {
    DynamicVector<WeatherInterval> all = repo.getAll();
    std::vector<WeatherInterval> result;

    for (int i = 0; i < all.size(); i++) {
        WeatherInterval interval = all.getElement(i);
        if (interval.getDescription() == description && interval.getStartHour() >= startHour) {
            result.push_back(interval);
        }
    }

    std::sort(result.begin(), result.end(), [](const WeatherInterval& first, const WeatherInterval& second) {
        return first.getStartHour() < second.getStartHour();
    });

    return result;
}

/*
    Computes the total number of hours for the matching intervals.

    Input:
    - description: string
    - startHour: integer

    Output:
    - integer, total number of hours
*/
int Service::getTotalHoursByDescriptionAndStartHour(const std::string& description, int startHour) const {
    std::vector<WeatherInterval> result = getIntervalsByDescriptionAndStartHour(description, startHour);

    int totalHours = 0;
    for (const auto& interval : result) {
        totalHours += interval.getDuration();
    }

    return totalHours;
}