#include "service.h"

PlayerService::PlayerService(PlayerRepository& repo) : repo(repo) {
}

bool PlayerService::addPlayer(const std::string& name, const std::string& nationality, const std::string& team, int goals) {
    Player player(name, nationality, team, goals);
    return repo.addPlayer(player);
}

const DynamicVector<Player>& PlayerService::getAllPlayers() const {
    return repo.getAllPlayers();
}

DynamicVector<Player> PlayerService::getPlayersForTeamSortedByGoals(const std::string& team) const {
    DynamicVector<Player> result;
    const DynamicVector<Player>& all = repo.getAllPlayers();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].getTeam() == team) {
            result.add(all[i]);
        }
    }

    for (int i = 0; i < result.getSize() - 1; i++) {
        for (int j = i + 1; j < result.getSize(); j++) {
            if (result[i].getGoals() < result[j].getGoals()) {
                Player aux = result[i];
                result[i] = result[j];
                result[j] = aux;
            }
        }
    }

    return result;
}