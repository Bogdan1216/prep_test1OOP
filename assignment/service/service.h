#ifndef EXAM_SERVICE_H
#define EXAM_SERVICE_H
#pragma once
#include "../repository/repository.h"
#include <vector>
#include <string>

/*
    Structure used for dishonesty report.
*/
struct DishonestyReport {
    std::string firstStudent;
    std::string secondStudent;
    int percentage;
    std::string commonWords;
};

/*
    Service class for assignment checker.
*/
class Service {
private:
    Repository& repo;

    /*
        Checks if an id is unique.

        Input:
        - id: integer, the id to verify

        Output:
        - true if the id is unique, false otherwise
    */
    bool isUniqueId(int id) const;

    /*
        Splits a solution into words separated by spaces.

        Input:
        - text: string, the solution text

        Output:
        - vector containing all words from the solution
    */
    std::vector<std::string> splitWords(const std::string& text) const;

    /*
        Returns true if a word exists in a vector of strings.

        Input:
        - words: vector of strings
        - word: string, the word to search for

        Output:
        - true if the word exists in the vector, false otherwise
    */
    bool containsWord(const std::vector<std::string>& words, const std::string& word) const;

public:
    /*
        Constructor.

        Input:
        - repo: reference to repository

        Output:
        - creates the service
    */
    explicit Service(Repository& repo);

    /*
        Adds a new assignment after validation.

        Input:
        - id: integer, the assignment id
        - studentName: string, the student name
        - solution: string, the solution text

        Output:
        - returns an empty string on success,
          otherwise returns an error message
    */
    std::string addAssignment(int id, const std::string& studentName, const std::string& solution);

    /*
        Returns all assignments.

        Input:
        - none

        Output:
        - vector containing all assignments
    */
    std::vector<Assignment> getAllAssignments() const;

    /*
        Returns all dishonesty pairs where at least 20% of the words are common.

        Input:
        - none

        Output:
        - vector containing all dishonesty reports
    */
    std::vector<DishonestyReport> getDishonestyReports() const;
};
#endif //EXAM_SERVICE_H