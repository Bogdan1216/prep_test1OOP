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
    - prints the available commands
*/
void UI::printMenu() const {
    std::cout << "\n===== EXAM MANAGER =====\n";
    std::cout << "1. Add a new student\n";
    std::cout << "2. Display all students sorted by grade\n";
    std::cout << "3. Give bonuses\n";
    std::cout << "4. Display students whose name includes a given string\n";
    std::cout << "0. Exit\n";
}

/*
    Prints one student.

    Input:
    - student: Student object

    Output:
    - prints the student
*/
void UI::printStudent(const Student& student) const {
    std::cout << student.getId() << ", "
              << student.getName() << ", "
              << student.getAttendanceCount() << ", "
              << student.getGrade() << "\n";
}

/*
    Prints all students from a vector.

    Input:
    - students: vector of Student objects

    Output:
    - prints all students
*/
void UI::printStudents(const std::vector<Student>& students) const {
    if (students.empty()) {
        std::cout << "There are no students to display.\n";
        return;
    }

    for (const auto& student : students) {
        printStudent(student);
    }
}

/*
    Handles the add student command.

    Input:
    - none

    Output:
    - reads student data and adds a new student
*/
void UI::uiAddStudent() {
    int id;
    std::string name;
    int attendanceCount;
    int grade;

    std::cout << "Enter id: ";
    std::cin >> id;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter name: ";
    std::getline(std::cin, name);

    std::cout << "Enter attendance count: ";
    std::cin >> attendanceCount;

    std::cout << "Enter grade: ";
    std::cin >> grade;

    std::string result = service.addStudent(id, name, attendanceCount, grade);
    if (result.empty()) {
        std::cout << "Student added successfully.\n";
    } else {
        std::cout << result << "\n";
    }
}

/*
    Handles the display sorted students command.

    Input:
    - none

    Output:
    - prints all students sorted by grade and name
*/
void UI::uiShowAllSorted() const {
    std::vector<Student> students = service.getAllStudentsSortedByGrade();
    printStudents(students);
}

/*
    Handles the give bonus command.

    Input:
    - none

    Output:
    - reads p and b and updates students
*/
void UI::uiGiveBonus() {
    int p;
    int b;

    std::cout << "Enter p: ";
    std::cin >> p;
    std::cout << "Enter b: ";
    std::cin >> b;

    service.giveBonus(p, b);
    std::cout << "Bonuses applied successfully.\n";
}

/*
    Handles the filter by name command.

    Input:
    - none

    Output:
    - reads a string and prints all matching students
*/
void UI::uiFilterByName() const {
    std::string text;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout << "Enter string: ";
    std::getline(std::cin, text);

    std::vector<Student> students = service.filterStudentsByName(text);
    printStudents(students);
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
            uiAddStudent();
        } else if (command == 2) {
            uiShowAllSorted();
        } else if (command == 3) {
            uiGiveBonus();
        } else if (command == 4) {
            uiFilterByName();
        } else {
            std::cout << "Invalid command.\n";
        }
    }
}