#include "Repository.h"
#include <fstream>
#include <sstream>
#include <stdexcept>

/*
    Loads all assignments from file.

    Input:
    - none

    Output:
    - fills the repository with assignments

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
        std::string idString;
        std::string studentName;
        std::string solution;

        std::getline(ss, idString, ',');
        std::getline(ss, studentName, ',');
        std::getline(ss, solution);

        while (!studentName.empty() && studentName[0] == ' ') {
            studentName.erase(0, 1);
        }
        while (!solution.empty() && solution[0] == ' ') {
            solution.erase(0, 1);
        }

        int id = std::stoi(idString);
        assignments.add(Assignment(id, studentName, solution));
    }

    fin.close();
}

/*
    Constructor with file name.

    Input:
    - fileName: string

    Output:
    - creates the repository and loads assignments from file
*/
Repository::Repository(const std::string& fileName) : fileName(fileName) {
    loadFromFile();
}

/*
    Returns all assignments.

    Input:
    - none

    Output:
    - DynamicVector<Assignment>
*/
DynamicVector<Assignment> Repository::getAll() const {
    return assignments;
}

/*
    Adds a new assignment to the repository and appends it to the file.

    Input:
    - assignment: Assignment object

    Output:
    - adds the assignment to memory and to the file
*/
void Repository::addAssignment(const Assignment& assignment) {
    assignments.add(assignment);

    std::ofstream fout(fileName, std::ios::app);
    fout << assignment.getId() << ", "
         << assignment.getStudentName() << ", "
         << assignment.getSolution() << "\n";
    fout.close();
}