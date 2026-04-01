#ifndef SCORE_MANAGER_UI_H
#define SCORE_MANAGER_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    TaskService& service;

    /*
     * Prints one task.
     * Input:
     *  - task: task to print
     */
    void printTask(const Task& task) const;

    /*
     * Prints the menu.
     */
    void printMenu() const;

    /*
     * Handles add task command.
     */
    void addTaskUI();

    /*
     * Handles show all tasks command.
     */
    void showAllTasksUI() const;

    /*
     * Handles compute total duration command.
     */
    void totalDurationForPriorityUI() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     */
    ConsoleUI(TaskService& service);

    /*
     * Starts the application.
     */
    void run();
};
#endif //SCORE_MANAGER_UI_H
