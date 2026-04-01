#ifndef EXAM_UI_H
#define EXAM_UI_H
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
        Prints one assignment.

        Input:
        - assignment: Assignment object

        Output:
        - prints the assignment
    */
    void printAssignment(const Assignment& assignment) const;

    /*
        Prints all assignments from a vector.

        Input:
        - assignments: vector of Assignment objects

        Output:
        - prints all assignments
    */
    void printAssignments(const std::vector<Assignment>& assignments) const;

    /*
        Handles the add assignment command.

        Input:
        - none

        Output:
        - reads assignment data and adds a new assignment
    */
    void uiAddAssignment();

    /*
        Handles the display all assignments command.

        Input:
        - none

        Output:
        - prints all assignments
    */
    void uiShowAllAssignments() const;

    /*
        Handles the dishonesty check command.

        Input:
        - none

        Output:
        - prints all dishonesty reports
    */
    void uiShowDishonestyReports() const;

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
#endif //EXAM_UI_H