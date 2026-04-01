#include "ui.h"
#include <iostream>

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
    std::cout << "\n===== GENE MANAGER =====\n";
    std::cout << "1. Add a new gene\n";
    std::cout << "2. Show all genes sorted by organism\n";
    std::cout << "3. Show all genes that contain a given sequence\n";
    std::cout << "0. Exit\n";
}

/*
    Prints one gene.

    Input:
    - gene: Gene object

    Output:
    - prints the gene information
*/
void UI::printGene(const Gene& gene) const {
    std::cout << gene.getOrganism() << " | "
              << gene.getName() << " | "
              << gene.getSequence() << "\n";
}

/*
    Prints all genes from a vector.

    Input:
    - genes: vector of Gene objects

    Output:
    - prints all genes
*/
void UI::printGenes(const std::vector<Gene>& genes) const {
    if (genes.empty()) {
        std::cout << "There are no genes to display.\n";
        return;
    }

    for (const auto& gene : genes) {
        printGene(gene);
    }
}

/*
    Handles the add gene command.

    Input:
    - none

    Output:
    - reads gene data and adds it
*/
void UI::uiAddGene() {
    std::string organism;
    std::string name;
    std::string sequence;

    std::cout << "Enter organism: ";
    std::cin >> organism;
    std::cout << "Enter gene name: ";
    std::cin >> name;
    std::cout << "Enter gene sequence: ";
    std::cin >> sequence;

    bool added = service.addGene(organism, name, sequence);
    if (added) {
        std::cout << "Gene added successfully.\n";
    } else {
        std::cout << "A gene with the same organism and the same name already exists.\n";
    }
}

/*
    Handles the show all genes command.

    Input:
    - none

    Output:
    - prints all genes sorted by organism
*/
void UI::uiShowAllGenes() const {
    std::vector<Gene> genes = service.getAllGenesSortedByOrganism();
    printGenes(genes);
}

/*
    Handles the filter by sequence command.

    Input:
    - none

    Output:
    - reads a sequence and prints the matching genes
*/
void UI::uiShowGenesContainingSequence() const {
    std::string sequence;
    std::cout << "Enter sequence: ";
    std::cin >> sequence;

    std::vector<Gene> genes = service.getGenesContainingSequence(sequence);
    printGenes(genes);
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
            uiAddGene();
        } else if (command == 2) {
            uiShowAllGenes();
        } else if (command == 3) {
            uiShowGenesContainingSequence();
        } else {
            std::cout << "Invalid command.\n";
        }
    }
}