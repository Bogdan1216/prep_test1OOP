#ifndef ASSIGNMENT_REPOSITORY_H
#define ASSIGNMENT_REPOSITORY_H
#pragma once
#include "../domain/school.h"
#include "../DynamicVector/DynamicVector.h"

class SchoolRepository {
private:
    DynamicVector<School> schools;

public:
    /*
     * Constructor.
     * Output:
     *  - creates an empty repository
     */
    SchoolRepository();

    /*
     * Adds a school to the repository.
     * Input:
     *  - school: school to add
     * Output:
     *  - school is added
     */
    void addSchool(const School& school);

    /*
     * Removes a school by name and coordinates.
     * Input:
     *  - name: school name
     *  - latitude: latitude
     *  - longitude: longitude
     * Output:
     *  - returns true if removed, false otherwise
     */
    bool removeSchool(const std::string& name, double latitude, double longitude);

    /*
     * Returns all schools from the repository.
     * Output:
     *  - reference to the dynamic vector of schools
     */
    DynamicVector<School>& getAllSchools();

    /*
     * Returns all schools from the repository.
     * Output:
     *  - const reference to the dynamic vector of schools
     */
    const DynamicVector<School>& getAllSchools() const;
};

#endif //ASSIGNMENT_REPOSITORY_H