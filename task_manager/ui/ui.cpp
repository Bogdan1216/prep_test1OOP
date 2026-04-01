#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(TaskService& service) : service(service) {
}

void ConsoleUI::printTask(const Task& task) const {
    std::cout << task.getDescription() << " | "
              << task.getEstimatedDuration() << " | "
              << task.getPriority() << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- Task Manager ---\n";
    std::cout << "1. Add a new task\n";
    std::cout << "2. Show all tasks sorted descending by estimated duration\n";
    std::cout << "3. Compute total duration for tasks with priority less than a given priority\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::addTaskUI() {
    std::string description;
    int estimatedDuration;
    int priority;

    std::cout << "Description: ";
    std::cin >> description;

    std::cout << "Estimated duration: ";
    std::cin >> estimatedDuration;

    std::cout << "Priority: ";
    std::cin >> priority;

    bool added = service.addTask(description, estimatedDuration, priority);
    if (added) {
        std::cout << "Task added successfully.\n";
    } else {
        std::cout << "A task with the same description already exists.\n";
    }
}

void ConsoleUI::showAllTasksUI() const {
    DynamicVector<Task> tasks = service.getAllTasksSortedByDurationDescending();

    for (int i = 0; i < tasks.getSize(); i++) {
        printTask(tasks[i]);
    }
}

void ConsoleUI::totalDurationForPriorityUI() const {
    int priority;
    std::cout << "Priority: ";
    std::cin >> priority;

    std::cout << "Total estimated duration: "
              << service.getTotalDurationForPriorityLessThan(priority) << "\n";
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
                addTaskUI();
                break;
            case 2:
                showAllTasksUI();
                break;
            case 3:
                totalDurationForPriorityUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}