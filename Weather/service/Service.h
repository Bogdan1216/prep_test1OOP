#pragma once
#include "../repository/Repository.h"
#include <vector>
#include <string>

/*
    Service class for the weather application.
*/
class Service {
private:
    Repository& repo;

public:
    /*
        Constructor.

        Input:
        - repo: reference to repository

        Output:
        - creates the service
    */
    explicit Service(Repository& repo);

    /*
        Returns all intervals sorted increasingly by start hour.

        Input:
        - none

        Output:
        - vector of intervals sorted by start hour
    */
    std::vector<WeatherInterval> getAllSorted() const;

    /*
        Returns all intervals having precipitation probability less than a given value.

        Input:
        - value: integer, the maximum precipitation probability

        Output:
        - vector containing all matching intervals
    */
    std::vector<WeatherInterval> filterByPrecipitation(int value) const;

    /*
        Returns all intervals with a given description and start hour greater than or equal to a given value.

        Input:
        - description: string
        - startHour: integer

        Output:
        - vector containing all matching intervals
    */
    std::vector<WeatherInterval> getIntervalsByDescriptionAndStartHour(const std::string& description, int startHour) const;

    /*
        Computes the total number of hours for all intervals with a given description
        and start hour greater than or equal to a given value.

        Input:
        - description: string
        - startHour: integer

        Output:
        - integer, total number of hours
    */
    int getTotalHoursByDescriptionAndStartHour(const std::string& description, int startHour) const;
};