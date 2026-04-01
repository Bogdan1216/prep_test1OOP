#ifndef SCHOOL_MANAGER_UI_H
#define SCHOOL_MANAGER_UI_H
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
        Prints one gene.

        Input:
        - gene: Gene object

        Output:
        - prints the gene information
    */
    void printGene(const Gene& gene) const;

    /*
        Prints all genes from a vector.

        Input:
        - genes: vector of Gene objects

        Output:
        - prints all genes
    */
    void printGenes(const std::vector<Gene>& genes) const;

    /*
        Handles the add gene command.

        Input:
        - none

        Output:
        - reads gene data and adds a new gene
    */
    void uiAddGene();

    /*
        Handles the show all genes command.

        Input:
        - none

        Output:
        - prints all genes sorted by organism
    */
    void uiShowAllGenes() const;

    /*
        Handles the filter by sequence command.

        Input:
        - none

        Output:
        - reads a sequence and prints the matching genes
    */
    void uiShowGenesContainingSequence() const;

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

#endif //SCHOOL_MANAGER_UI_H
