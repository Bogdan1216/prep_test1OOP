#include "UI.h"
#include <iostream>
#include <limits>

/*
    Constructor.

    Input:
    - service: reference to service

    Output:
    - creates the UI object
*/
UI::UI(Service& service) : service(service) {
}

/*
    Prints the menu.

    Input:
    - none

    Output:
    - prints the menu
*/
void UI::printMenu() const {
    std::cout << "\n===== ASSIGNMENT CHECKER =====\n";
    std::cout << "1. Add an assignment\n";
    std::cout << "2. Display all assignments\n";
    std::cout << "3. Dishonesty check\n";
    std::cout << "0. Exit\n";
}

/*
    Prints one assignment.

    Input:
    - assignment: Assignment object

    Output:
    - prints the assignment
*/
void UI::printAssignment(const Assignment& assignment) const {
    std::cout << assignment.getId() << ", "
              << assignment.getStudentName() << ", "
              << assignment.getSolution() << "\n";
}

/*
    Prints all assignments from a vector.

    Input:
    - assignments: vector of Assignment objects

    Output:
    - prints all assignments
*/
void UI::printAssignments(const std::vector<Assignment>& assignments) const {
    if (assignments.empty()) {
        std::cout << "There are no assignments to display.\n";
        return;
    }

    for (const auto& assignment : assignments) {
        printAssignment(assignment);
    }
}

/*
    Handles the add assignment command.

    Input:
    - none

    Output:
    - reads assignment data and adds it
*/
void UI::uiAddAssignment() {
    int id;
    std::string studentName;
    std::string solution;

    std::cout << "Enter id: ";
    std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter student name: ";
    std::getline(std::cin, studentName);

    std::cout << "Enter solution: ";
    std::getline(std::cin, solution);

    std::string result = service.addAssignment(id, studentName, solution);
    if (result.empty()) {
        std::cout << "Assignment added successfully.\n";
    } else {
        std::cout << result << "\n";
    }
}

/*
    Handles the display all assignments command.

    Input:
    - none

    Output:
    - prints all assignments
*/
void UI::uiShowAllAssignments() const {
    std::vector<Assignment> assignments = service.getAllAssignments();
    printAssignments(assignments);
}

/*
    Handles the dishonesty check command.

    Input:
    - none

    Output:
    - prints all dishonesty reports
*/
void UI::uiShowDishonestyReports() const {
    std::vector<DishonestyReport> reports = service.getDishonestyReports();

    if (reports.empty()) {
        std::cout << "There are no suspicious assignment pairs.\n";
        return;
    }

    for (const auto& report : reports) {
        std::cout << report.firstStudent << " - "
                  << report.secondStudent << " | "
                  << report.percentage << "% | "
                  << report.commonWords << "\n";
    }
}

/*
    Starts the application.

    Input:
    - none

    Output:
    - runs the application until the user exits
*/
void UI::run() {
    while (true) {
        printMenu();

        int command;
        std::cout << "Enter command: ";
        std::cin >> command;

        if (command == 0) {
            break;
        } else if (command == 1) {
            uiAddAssignment();
        } else if (command == 2) {
            uiShowAllAssignments();
        } else if (command == 3) {
            uiShowDishonestyReports();
        } else {
            std::cout << "Invalid command.\n";
        }
    }
}