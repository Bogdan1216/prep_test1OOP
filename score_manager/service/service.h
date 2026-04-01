#ifndef PROJECTS_SERVICE_H
#define PROJECTS_SERVICE_H
#pragma once
#include "../repository/repository.h"

class PlayerService {
private:
    PlayerRepository& repo;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     */
    PlayerService(PlayerRepository& repo);

    /*
     * Adds a new player.
     * Input:
     *  - name: player name
     *  - nationality: 3-letter nationality
     *  - team: player's team
     *  - goals: number of goals
     * Output:
     *  - returns true if player was added, false otherwise
     */
    bool addPlayer(const std::string& name, const std::string& nationality, const std::string& team, int goals);

    /*
     * Returns all players.
     * Output:
     *  - const reference to all players
     */
    const DynamicVector<Player>& getAllPlayers() const;

    /*
     * Returns all players from a given team sorted descending by
     * the number of goals.
     * Input:
     *  - team: required team
     * Output:
     *  - dynamic vector with matching players sorted by goals descending
     */
    DynamicVector<Player> getPlayersForTeamSortedByGoals(const std::string& team) const;
};
#endif //PROJECTS_SERVICE_H
