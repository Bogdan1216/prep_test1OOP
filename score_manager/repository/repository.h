#ifndef PROJECTS_REPOSITORY_H
#define PROJECTS_REPOSITORY_H
#pragma once
#include "../domain/player.h"
#include "../DynamicVector/DynamicVector.h"

class PlayerRepository {
private:
    DynamicVector<Player> players;

public:
    /*
     * Constructor.
     */
    PlayerRepository();

    /*
     * Adds a player to the repository if another player
     * with the same name does not already exist.
     * Input:
     *  - player: player to add
     * Output:
     *  - returns true if player was added, false otherwise
     */
    bool addPlayer(const Player& player);

    /*
     * Returns all players from the repository.
     * Output:
     *  - reference to the dynamic vector of players
     */
    DynamicVector<Player>& getAllPlayers();

    /*
     * Returns all players from the repository.
     * Output:
     *  - const reference to the dynamic vector of players
     */
    const DynamicVector<Player>& getAllPlayers() const;
};
#endif //PROJECTS_REPOSITORY_H
