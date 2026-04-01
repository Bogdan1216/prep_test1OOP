#include "player.h"

Player::Player() : name(""), nationality(""), team(""), goals(0) {
}

Player::Player(const std::string& name, const std::string& nationality, const std::string& team, int goals)
    : name(name), nationality(nationality), team(team), goals(goals) {
}

std::string Player::getName() const {
    return name;
}

std::string Player::getNationality() const {
    return nationality;
}

std::string Player::getTeam() const {
    return team;
}

int Player::getGoals() const {
    return goals;
}

bool Player::operator==(const Player& other) const {
    return name == other.name;
}