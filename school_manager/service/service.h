#ifndef ASSIGNMENT_SERVICE_H
#define ASSIGNMENT_SERVICE_H
#pragma once
#include "../repository/repository.h"

class SchoolService {
private:
    SchoolRepository& repo;

    /*
     * Converts a date from format dd.mm.yyyy to integer yyyymmdd.
     * Input:
     *  - date: date string
     * Output:
     *  - integer representation of the date
     */
    int dateToInteger(const std::string& date) const;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     * Output:
     *  - creates a service
     */
    SchoolService(SchoolRepository& repo);

    /*
     * Adds a school.
     * Input:
     *  - name: school name
     *  - latitude: latitude
     *  - longitude: longitude
     *  - plannedDate: planned date
     *  - visited: visited value
     * Output:
     *  - school is added to repository
     */
    void addSchool(const std::string& name, double latitude, double longitude, const std::string& plannedDate, bool visited);

    /*
     * Removes a school.
     * Input:
     *  - name: school name
     *  - latitude: latitude
     *  - longitude: longitude
     * Output:
     *  - returns true if school was removed, false otherwise
     */
    bool removeSchool(const std::string& name, double latitude, double longitude);

    /*
     * Returns all schools sorted by name.
     * Output:
     *  - dynamic vector containing sorted schools
     */
    DynamicVector<School> getAllSortedByName() const;

    /*
     * Marks all schools with planned date before the given date as visited
     * and returns the schools that must be visited after the given date.
     * Input:
     *  - date: reference date in format dd.mm.yyyy
     * Output:
     *  - dynamic vector with schools that have planned date after the given date
     */
    DynamicVector<School> markVisitedBeforeDateAndGetAfter(const std::string& date);

    /*
     * Returns all schools.
     * Output:
     *  - const reference to all schools
     */
    const DynamicVector<School>& getAllSchools() const;
};

#endif //ASSIGNMENT_SERVICE_H