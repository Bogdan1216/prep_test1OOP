#ifndef BILLS_SERVICE_H
#define BILLS_SERVICE_H
#pragma once
#include "../repository/repository.h"
#include <vector>
#include <string>

/*
    Service class for exam manager.
*/
class Service {
private:
    Repository& repo;

    /*
        Checks if an id is unique.

        Input:
        - id: integer, the id to verify

        Output:
        - true if the id is unique, false otherwise
    */
    bool isUniqueId(int id) const;

    /*
        Checks if a name is valid.

        Input:
        - name: string, the name to verify

        Output:
        - true if the name is valid, false otherwise
    */
    bool isValidName(const std::string& name) const;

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
        Adds a new student after validation.

        Input:
        - id: integer, the id of the student
        - name: string, the name of the student
        - attendanceCount: integer, the attendance count
        - grade: integer, the grade of the student

        Output:
        - returns an empty string if the student was added successfully,
          otherwise returns an error message
    */
    std::string addStudent(int id, const std::string& name, int attendanceCount, int grade);

    /*
        Returns all students sorted by grade descending and by name ascending
        for equal grades.

        Input:
        - none

        Output:
        - vector containing all students sorted as required
    */
    std::vector<Student> getAllStudentsSortedByGrade() const;

    /*
        Gives a bonus to all students having at least p attendances.

        Input:
        - p: integer, the minimum attendance count
        - b: integer, the bonus value

        Output:
        - updates the grades of all matching students
    */
    void giveBonus(int p, int b);

    /*
        Returns all students whose name includes a given substring,
        ordered increasingly by name.

        Input:
        - text: string, the substring to search for

        Output:
        - vector containing all matching students ordered by name
    */
    std::vector<Student> filterStudentsByName(const std::string& text) const;
};

#endif //BILLS_SERVICE_H