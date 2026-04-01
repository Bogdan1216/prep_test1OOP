#ifndef EXAM_REPOSITORY_H
#define EXAM_REPOSITORY_H
#pragma once
#include "../DynamicVector/DynamicVector.h"
#include "../domain/assignment.h"
#include <string>

/*
    Repository class for assignments.
*/
class Repository {
private:
    DynamicVector<Assignment> assignments;
    std::string fileName;

    /*
        Loads all assignments from file.

        Input:
        - none

        Output:
        - fills the repository with assignments read from the file

        Throws:
        - std::runtime_error if the file cannot be opened
    */
    void loadFromFile();

public:
    /*
        Constructor with file name.

        Input:
        - fileName: string, the name of the input file

        Output:
        - creates the repository and loads assignments from file
    */
    explicit Repository(const std::string& fileName);

    /*
        Returns all assignments.

        Input:
        - none

        Output:
        - DynamicVector<Assignment>, all assignments from the repository
    */
    DynamicVector<Assignment> getAll() const;

    /*
        Adds a new assignment to the repository and appends it to the file.

        Input:
        - assignment: Assignment object, the assignment to add

        Output:
        - adds the assignment to memory and to the input file
    */
    void addAssignment(const Assignment& assignment);
};

#endif //EXAM_REPOSITORY_H