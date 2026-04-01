#include "Service.h"
#include <sstream>

/*
    Checks if an id is unique.

    Input:
    - id: integer

    Output:
    - true if the id is unique, false otherwise
*/
bool Service::isUniqueId(int id) const {
    DynamicVector<Assignment> all = repo.getAll();

    for (int i = 0; i < all.size(); i++) {
        if (all.getElement(i).getId() == id) {
            return false;
        }
    }

    return true;
}

/*
    Splits a solution into words separated by spaces.

    Input:
    - text: string

    Output:
    - vector of strings containing the words
*/
std::vector<std::string> Service::splitWords(const std::string& text) const {
    std::vector<std::string> words;
    std::stringstream ss(text);
    std::string word;

    while (ss >> word) {
        words.push_back(word);
    }

    return words;
}

/*
    Returns true if a word exists in a vector of strings.

    Input:
    - words: vector of strings
    - word: string

    Output:
    - true if the word exists, false otherwise
*/
bool Service::containsWord(const std::vector<std::string>& words, const std::string& word) const {
    for (const auto& currentWord : words) {
        if (currentWord == word) {
            return true;
        }
    }
    return false;
}

/*
    Constructor.

    Input:
    - repo: reference to repository

    Output:
    - creates the service
*/
Service::Service(Repository& repo) : repo(repo) {
}

/*
    Adds a new assignment after validation.

    Input:
    - id: integer
    - studentName: string
    - solution: string

    Output:
    - empty string on success, error message on failure
*/
std::string Service::addAssignment(int id, const std::string& studentName, const std::string& solution) {
    if (!isUniqueId(id)) {
        return "Error: the id must be unique.";
    }

    if (studentName.size() < 3) {
        return "Error: the student name must contain at least 3 characters.";
    }

    if (solution.empty()) {
        return "Error: the solution must be a non-empty string.";
    }

    repo.addAssignment(Assignment(id, studentName, solution));
    return "";
}

/*
    Returns all assignments.

    Input:
    - none

    Output:
    - vector with all assignments
*/
std::vector<Assignment> Service::getAllAssignments() const {
    DynamicVector<Assignment> all = repo.getAll();
    std::vector<Assignment> result;

    for (int i = 0; i < all.size(); i++) {
        result.push_back(all.getElement(i));
    }

    return result;
}

/*
    Returns all dishonesty pairs where at least 20% of the words are common.

    Input:
    - none

    Output:
    - vector with all dishonesty reports
*/
std::vector<DishonestyReport> Service::getDishonestyReports() const {
    std::vector<DishonestyReport> reports;
    DynamicVector<Assignment> all = repo.getAll();

    for (int i = 0; i < all.size(); i++) {
        for (int j = i + 1; j < all.size(); j++) {
            Assignment first = all.getElement(i);
            Assignment second = all.getElement(j);

            std::vector<std::string> firstWords = splitWords(first.getSolution());
            std::vector<std::string> secondWords = splitWords(second.getSolution());
            std::vector<std::string> common;

            for (const auto& word : firstWords) {
                if (containsWord(secondWords, word) && !containsWord(common, word)) {
                    common.push_back(word);
                }
            }

            int minimumNumberOfWords = static_cast<int>(firstWords.size());
            if (static_cast<int>(secondWords.size()) < minimumNumberOfWords) {
                minimumNumberOfWords = static_cast<int>(secondWords.size());
            }

            if (minimumNumberOfWords == 0) {
                continue;
            }

            int percentage = static_cast<int>(common.size()) * 100 / minimumNumberOfWords;

            if (percentage >= 20) {
                std::string commonWords = "";
                for (int k = 0; k < static_cast<int>(common.size()); k++) {
                    commonWords += common[k];
                    if (k != static_cast<int>(common.size()) - 1) {
                        commonWords += " ";
                    }
                }

                DishonestyReport report;
                report.firstStudent = first.getStudentName();
                report.secondStudent = second.getStudentName();
                report.percentage = percentage;
                report.commonWords = commonWords;

                reports.push_back(report);
            }
        }
    }

    return reports;
}