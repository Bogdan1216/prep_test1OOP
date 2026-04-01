#ifndef BILLS_UI_H
#define BILLS_UI_H
#pragma once
#include "../service/service.h"

/*
    Console user interface class.
*/
class UI {
private:
    Service& service;

    /*
        Prints the menu.

        Input:
        - none

        Output:
        - prints the available commands
    */
    void printMenu() const;

    /*
        Prints one student.

        Input:
        - student: Student object

        Output:
        - prints the student
    */
    void printStudent(const Student& student) const;

    /*
        Prints all students from a vector.

        Input:
        - students: vector of Student objects

        Output:
        - prints all students
    */
    void printStudents(const std::vector<Student>& students) const;

    /*
        Handles the add student command.

        Input:
        - none

        Output:
        - reads student data and adds a new student
    */
    void uiAddStudent();

    /*
        Handles the display sorted students command.

        Input:
        - none

        Output:
        - prints all students sorted by grade and name
    */
    void uiShowAllSorted() const;

    /*
        Handles the give bonus command.

        Input:
        - none

        Output:
        - reads p and b and updates students' grades
    */
    void uiGiveBonus();

    /*
        Handles the filter by name command.

        Input:
        - none

        Output:
        - reads a string and prints matching students
    */
    void uiFilterByName() const;

public:
    /*
        Constructor.

        Input:
        - service: reference to service

        Output:
        - creates the UI object
    */
    explicit UI(Service& service);

    /*
        Starts the application.

        Input:
        - none

        Output:
        - runs the console application
    */
    void run();
};
#endif //BILLS_UI_H