#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(ProteinService& service) : service(service) {
}

void ConsoleUI::printProtein(const Protein& protein) const {
    std::cout << protein.getOrganismName() << " | "
              << protein.getName() << " | "
              << protein.getSequence() << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- Protein Manager ---\n";
    std::cout << "1. Add a new protein\n";
    std::cout << "2. Show all proteins\n";
    std::cout << "3. Show proteins for a given name sorted by organism\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::addProteinUI() {
    std::string organismName;
    std::string name;
    std::string sequence;

    std::cout << "Organism name: ";
    std::cin >> organismName;

    std::cout << "Protein name: ";
    std::cin >> name;

    std::cout << "Sequence: ";
    std::cin >> sequence;

    bool added = service.addProtein(organismName, name, sequence);
    if (added) {
        std::cout << "Protein added successfully.\n";
    } else {
        std::cout << "A protein with the same organism name and protein name already exists.\n";
    }
}

void ConsoleUI::showAllProteinsUI() const {
    const DynamicVector<Protein>& proteins = service.getAllProteins();

    for (int i = 0; i < proteins.getSize(); i++) {
        printProtein(proteins[i]);
    }
}

void ConsoleUI::showProteinsByNameUI() const {
    std::string name;
    std::cout << "Protein name: ";
    std::cin >> name;

    DynamicVector<Protein> result = service.getProteinsByNameSortedByOrganism(name);

    for (int i = 0; i < result.getSize(); i++) {
        printProtein(result[i]);
        std::cout << "Number of proteins with this name in this organism: "
                  << service.countProteinsByOrganismAndName(result[i].getOrganismName(), name) << "\n";
    }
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
                addProteinUI();
                break;
            case 2:
                showAllProteinsUI();
                break;
            case 3:
                showProteinsByNameUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}