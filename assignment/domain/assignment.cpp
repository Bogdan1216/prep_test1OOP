#include "Assignment.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates a default assignment
*/
Assignment::Assignment() : id(0), studentName(""), solution("") {
}

/*
    Constructor with parameters.

    Input:
    - id: integer
    - studentName: string
    - solution: string

    Output:
    - creates an assignment with the given values
*/
Assignment::Assignment(int id, const std::string& studentName, const std::string& solution)
    : id(id), studentName(studentName), solution(solution) {
}

/*
    Returns the id.

    Input:
    - none

    Output:
    - integer
*/
int Assignment::getId() const {
    return id;
}

/*
    Returns the student's name.

    Input:
    - none

    Output:
    - string
*/
std::string Assignment::getStudentName() const {
    return studentName;
}

/*
    Returns the solution.

    Input:
    - none

    Output:
    - string
*/
std::string Assignment::getSolution() const {
    return solution;
}