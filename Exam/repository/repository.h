#ifndef BILLS_REPOSITORY_H
#define BILLS_REPOSITORY_H
#pragma once
#include "../DynamicVector/DynamicVector.h"
#include "../domain/student.h"
#include <string>

/*
    Repository class for students.
*/
class Repository {
private:
    DynamicVector<Student> students;
    std::string fileName;

    /*
        Loads all students from file.

        Input:
        - none

        Output:
        - fills the repository with students read from the file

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
        - creates the repository and loads students from file
    */
    explicit Repository(const std::string& fileName);

    /*
        Returns all students.

        Input:
        - none

        Output:
        - DynamicVector<Student>, all students from the repository
    */
    DynamicVector<Student> getAll() const;

    /*
        Adds a new student to the repository and appends it to the file.

        Input:
        - student: Student object, the student to add

        Output:
        - adds the student to the repository and to the file
    */
    void addStudent(const Student& student);

    /*
        Updates the student from a given position.

        Input:
        - position: integer, valid position
        - student: Student object, the new student

        Output:
        - replaces the student from the given position
    */
    void updateStudent(int position, const Student& student);
};

#endif //BILLS_REPOSITORY_H