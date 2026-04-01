#include "ui.h"
#include <iostream>

ConsoleUI::ConsoleUI(PlayerService& service) : service(service) {
}

void ConsoleUI::printPlayer(const Player& player) const {
    std::cout << player.getName() << " | "
              << player.getNationality() << " | "
              << player.getTeam() << " | "
              << player.getGoals() << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- EHF Top Scorer List Manager ---\n";
    std::cout << "1. Add a new player\n";
    std::cout << "2. Show all players\n";
    std::cout << "3. Show all players for a given team sorted by goals\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::addPlayerUI() {
    std::string name;
    std::string nationality;
    std::string team;
    int goals;

    std::cout << "Player name: ";
    std::cin >> name;

    std::cout << "Nationality: ";
    std::cin >> nationality;

    std::cout << "Team: ";
    std::cin.ignore();
    std::getline(std::cin, team);

    std::cout << "Goals: ";
    std::cin >> goals;

    bool added = service.addPlayer(name, nationality, team, goals);
    if (added) {
        std::cout << "Player added successfully.\n";
    } else {
        std::cout << "A player with the same name already exists.\n";
    }
}

void ConsoleUI::showAllPlayersUI() const {
    const DynamicVector<Player>& players = service.getAllPlayers();

    for (int i = 0; i < players.getSize(); i++) {
        printPlayer(players[i]);
    }
}

void ConsoleUI::showPlayersForTeamUI() const {
    std::string team;

    std::cout << "Team: ";
    std::cin.ignore();
    std::getline(std::cin, team);

    DynamicVector<Player> result = service.getPlayersForTeamSortedByGoals(team);

    for (int i = 0; i < result.getSize(); i++) {
        printPlayer(result[i]);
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
                addPlayerUI();
                break;
            case 2:
                showAllPlayersUI();
                break;
            case 3:
                showPlayersForTeamUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}