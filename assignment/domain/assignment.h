#ifndef EXAM_ASSIGNMENT_H
#define EXAM_ASSIGNMENT_H
#pragma once
#include <string>

/*
    Class that models an assignment.
*/
class Assignment {
private:
    int id;
    std::string studentName;
    std::string solution;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates a default assignment
    */
    Assignment();

    /*
        Constructor with parameters.

        Input:
        - id: integer, the assignment id
        - studentName: string, the student's name
        - solution: string, the assignment solution

        Output:
        - creates an assignment with the given values
    */
    Assignment(int id, const std::string& studentName, const std::string& solution);

    /*
        Returns the id.

        Input:
        - none

        Output:
        - integer, the id
    */
    int getId() const;

    /*
        Returns the student's name.

        Input:
        - none

        Output:
        - string, the student's name
    */
    std::string getStudentName() const;

    /*
        Returns the solution.

        Input:
        - none

        Output:
        - string, the solution
    */
    std::string getSolution() const;
};

#endif //EXAM_ASSIGNMENT_H