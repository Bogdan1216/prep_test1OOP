#ifndef GENE_MANAGER_UI_H
#define GENE_MANAGER_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    ProjectService& service;

    /*
     * Prints one project.
     * Input:
     *  - project: project to print
     */
    void printProject(const Project& project) const;

    /*
     * Prints menu.
     */
    void printMenu() const;

    /*
     * Handles add project command.
     */
    void addProjectUI();

    /*
     * Handles show all sorted command.
     */
    void showAllProjectsUI() const;

    /*
     * Handles total finished cost command.
     */
    void totalFinishedCostUI() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     */
    ConsoleUI(ProjectService& service);

    /*
     * Starts the application.
     */
    void run();
};
#endif //GENE_MANAGER_UI_H