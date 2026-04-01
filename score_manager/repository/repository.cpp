#include "repository.h"

PlayerRepository::PlayerRepository() : players(10) {
}

bool PlayerRepository::addPlayer(const Player& player) {
    for (int i = 0; i < players.getSize(); i++) {
        if (players[i] == player) {
            return false;
        }
    }

    players.add(player);
    return true;
}

DynamicVector<Player>& PlayerRepository::getAllPlayers() {
    return players;
}

const DynamicVector<Player>& PlayerRepository::getAllPlayers() const {
    return players;
}