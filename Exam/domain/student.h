#ifndef BILLS_STUDENT_H
#define BILLS_STUDENT_H
#pragma once
#include <string>

/*
    Class that models a student.
*/
class Student {
private:
    int id;
    std::string name;
    int attendanceCount;
    int grade;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates a default student
    */
    Student();

    /*
        Constructor with parameters.

        Input:
        - id: integer, the id of the student
        - name: string, the name of the student
        - attendanceCount: integer, the number of attendances
        - grade: integer, the grade of the student

        Output:
        - creates a student with the given values
    */
    Student(int id, const std::string& name, int attendanceCount, int grade);

    /*
        Returns the id.

        Input:
        - none

        Output:
        - integer, the id
    */
    int getId() const;

    /*
        Returns the name.

        Input:
        - none

        Output:
        - string, the name
    */
    std::string getName() const;

    /*
        Returns the attendance count.

        Input:
        - none

        Output:
        - integer, the attendance count
    */
    int getAttendanceCount() const;

    /*
        Returns the grade.

        Input:
        - none

        Output:
        - integer, the grade
    */
    int getGrade() const;

    /*
        Sets the grade.

        Input:
        - newGrade: integer, the new grade

        Output:
        - updates the grade of the student
    */
    void setGrade(int newGrade) const;
};

#endif //BILLS_STUDENT_H