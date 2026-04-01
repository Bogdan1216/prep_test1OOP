#include "Repository.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <vector>

/*
    Loads all intervals from file.

    Input:
    - none

    Output:
    - fills the repository with intervals

    Throws:
    - std::runtime_error if the file cannot be opened
*/
void Repository::loadFromFile() {
    std::ifstream fin(fileName);
    if (!fin.is_open()) {
        throw std::runtime_error("Could not open file.");
    }

    std::string line;
    while (std::getline(fin, line)) {
        if (line.empty()) {
            continue;
        }

        std::stringstream ss(line);
        std::string token;
        std::vector<std::string> parts;

        while (std::getline(ss, token, ';')) {
            parts.push_back(token);
        }

        if (parts.size() != 5) {
            continue;
        }

        int startHour = std::stoi(parts[0]);
        int endHour = std::stoi(parts[1]);
        int temperature = std::stoi(parts[2]);
        int precipitationProbability = std::stoi(parts[3]);
        std::string description = parts[4];

        WeatherInterval interval(startHour, endHour, temperature, precipitationProbability, description);
        intervals.add(interval);
    }

    fin.close();
}

/*
    Constructor with file name.

    Input:
    - fileName: string

    Output:
    - creates the repository and loads the data from file
*/
Repository::Repository(const std::string& fileName) : fileName(fileName) {
    loadFromFile();
}

/*
    Returns all stored intervals.

    Input:
    - none

    Output:
    - DynamicVector<WeatherInterval>
*/
DynamicVector<WeatherInterval> Repository::getAll() const {
    return intervals;
}