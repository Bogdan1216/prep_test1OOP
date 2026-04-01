#ifndef PROJECTS_PLAYER_H
#define PROJECTS_PLAYER_H
#pragma once
#include <string>

class Player {
private:
    std::string name;
    std::string nationality;
    std::string team;
    int goals;

public:
    /*
     * Default constructor.
     */
    Player();

    /*
     * Constructor with parameters.
     * Input:
     *  - name: player's name
     *  - nationality: 3-letter nationality
     *  - team: player's team
     *  - goals: number of scored goals
     * Output:
     *  - creates a Player object with the given attributes
     */
    Player(const std::string& name, const std::string& nationality, const std::string& team, int goals);

    /*
     * Getter for player name.
     * Output:
     *  - returns player name
     */
    std::string getName() const;

    /*
     * Getter for nationality.
     * Output:
     *  - returns nationality
     */
    std::string getNationality() const;

    /*
     * Getter for team.
     * Output:
     *  - returns team
     */
    std::string getTeam() const;

    /*
     * Getter for number of goals.
     * Output:
     *  - returns number of goals
     */
    int getGoals() const;

    /*
     * Equality operator.
     * Two players are equal if they have the same name.
     * Input:
     *  - other: another player
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const Player& other) const;
};

#endif //PROJECTS_PLAYER_H
