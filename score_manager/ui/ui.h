#ifndef PROJECTS_UI_H
#define PROJECTS_UI_H
#pragma once
#include "../service/service.h"

class ConsoleUI {
private:
    PlayerService& service;

    /*
     * Prints one player.
     * Input:
     *  - player: player to print
     */
    void printPlayer(const Player& player) const;

    /*
     * Prints menu options.
     */
    void printMenu() const;

    /*
     * Handles add player command.
     */
    void addPlayerUI();

    /*
     * Handles show all players command.
     */
    void showAllPlayersUI() const;

    /*
     * Handles show all players for a given team command.
     */
    void showPlayersForTeamUI() const;

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     */
    ConsoleUI(PlayerService& service);

    /*
     * Starts the application.
     */
    void run();
};

#endif //PROJECTS_UI_H
