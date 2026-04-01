#ifndef ASSIGNMENT_UI_H
#define ASSIGNMENT_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    SchoolService& service;

    /*
     * Prints one school.
     * Input:
     *  - school: school to print
     * Output:
     *  - school information is displayed
     */
    void printSchool(const School& school) const;

    /*
     * Prints menu options.
     */
    void printMenu() const;

    /*
     * Handles remove command.
     */
    void removeSchoolUI();

    /*
     * Handles display all sorted command.
     */
    void showAllSchoolsUI() const;

    /*
     * Handles mark visited and show after date command.
     */
    void markVisitedAndShowAfterUI();

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     * Output:
     *  - creates UI object
     */
    ConsoleUI(SchoolService& service);

    /*
     * Starts the application.
     */
    void run();
};

#endif //ASSIGNMENT_UI_H