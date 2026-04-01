#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(ProjectService& service) : service(service) {
}

void ConsoleUI::printProject(const Project& project) const {
    std::cout << project.getName() << "; "
              << project.getCustomer() << "; "
              << project.getDueDate() << "; "
              << project.getCost() << "; "
              << (project.getIsDone() ? "true" : "false") << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- Projects Manager ---\n";
    std::cout << "1. Add new project\n";
    std::cout << "2. Show all projects sorted by due date\n";
    std::cout << "3. Calculate total cost of finished projects\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::addProjectUI() {
    std::string name;
    std::string customer;
    std::string dueDate;
    double cost;
    bool isDone;

    std::cout << "Project name: ";
    std::cin >> name;

    std::cout << "Customer: ";
    std::cin.ignore();
    std::getline(std::cin, customer);

    std::cout << "Due date (yyyy.mm.dd): ";
    std::cin >> dueDate;

    std::cout << "Cost: ";
    std::cin >> cost;

    std::cout << "Is done (0/1): ";
    std::cin >> isDone;

    bool added = service.addProject(name, customer, dueDate, cost, isDone);
    if (added) {
        std::cout << "Project added successfully.\n";
    } else {
        std::cout << "A project with the same name and customer already exists.\n";
    }
}

void ConsoleUI::showAllProjectsUI() const {
    DynamicVector<Project> projects = service.getAllProjectsSortedByDueDate();

    for (int i = 0; i < projects.getSize(); i++) {
        printProject(projects[i]);
    }
}

void ConsoleUI::totalFinishedCostUI() const {
    std::cout << "Total cost of finished projects: "
              << service.getTotalCostOfFinishedProjects() << "\n";
}

void ConsoleUI::run() {
    while (true) {
        printMenu();
        int option;
        std::cin >> option;

        if (option == 0) {
            break;
        }

        switch (option) {
            case 1:
                addProjectUI();
                break;
            case 2:
                showAllProjectsUI();
                break;
            case 3:
                totalFinishedCostUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}