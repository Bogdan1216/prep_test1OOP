#ifndef ASSIGNMENT_SCHOOL_H
#define ASSIGNMENT_SCHOOL_H
#pragma once
#include <string>

class School {
private:
    std::string name;
    double latitude;
    double longitude;
    std::string plannedDate;
    bool visited;

public:
    /*
     * Default constructor.
     */
    School();

    /*
     * Constructor with parameters.
     * Input:
     *  - name: school's name
     *  - latitude: latitude of the school
     *  - longitude: longitude of the school
     *  - plannedDate: planned date of visit in format dd.mm.yyyy
     *  - visited: true if visited, false otherwise
     * Output:
     *  - creates a School object with the given attributes
     */
    School(const std::string& name, double latitude, double longitude, const std::string& plannedDate, bool visited);

    /*
     * Getter for school name.
     * Output:
     *  - returns the school name
     */
    std::string getName() const;

    /*
     * Getter for latitude.
     * Output:
     *  - returns the latitude
     */
    double getLatitude() const;

    /*
     * Getter for longitude.
     * Output:
     *  - returns the longitude
     */
    double getLongitude() const;

    /*
     * Getter for planned date.
     * Output:
     *  - returns the planned visit date
     */
    std::string getPlannedDate() const;

    /*
     * Getter for visited flag.
     * Output:
     *  - returns true if visited, false otherwise
     */
    bool isVisited() const;

    /*
     * Setter for visited flag.
     * Input:
     *  - newVisited: new visited value
     * Output:
     *  - updates the visited field
     */
    void setVisited(bool newVisited);

    /*
     * Equality operator.
     * Two schools are equal if they have the same name and same coordinates.
     * Input:
     *  - other: another school
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const School& other) const;
};

#endif //ASSIGNMENT_SCHOOL_H