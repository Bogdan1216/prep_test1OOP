#ifndef TASK_MANAGER_UI_H
#define TASK_MANAGER_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    ProteinService& service;

    /*
     * Prints one protein.
     * Input:
     *  - protein: protein to print
     */
    void printProtein(const Protein& protein) const;

    /*
     * Prints the menu.
     */
    void printMenu() const;

    /*
     * Handles add protein command.
     */
    void addProteinUI();

    /*
     * Handles show all proteins command.
     */
    void showAllProteinsUI() const;

    /*
     * Handles show proteins by name command.
     */
    void showProteinsByNameUI() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     */
    ConsoleUI(ProteinService& service);

    /*
     * Starts the application.
     */
    void run();
};
#endif //TASK_MANAGER_UI_H
