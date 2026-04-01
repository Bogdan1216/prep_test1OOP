#ifndef TASK_MANAGER_PROTEIN_H
#define TASK_MANAGER_PROTEIN_H
#pragma once
#include <string>

class Protein {
private:
    std::string organismName;
    std::string name;
    std::string sequence;

public:
    /*
     * Default constructor.
     */
    Protein();

    /*
     * Constructor with parameters.
     * Input:
     *  - organismName: organism name
     *  - name: protein name
     *  - sequence: associated sequence
     * Output:
     *  - creates a Protein object with the given attributes
     */
    Protein(const std::string& organismName, const std::string& name, const std::string& sequence);

    /*
     * Getter for organism name.
     * Output:
     *  - returns organism name
     */
    std::string getOrganismName() const;

    /*
     * Getter for protein name.
     * Output:
     *  - returns protein name
     */
    std::string getName() const;

    /*
     * Getter for associated sequence.
     * Output:
     *  - returns associated sequence
     */
    std::string getSequence() const;

    /*
     * Equality operator.
     * Two proteins are equal if they have the same organism name
     * and the same protein name.
     * Input:
     *  - other: another protein
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const Protein& other) const;
};
#endif //TASK_MANAGER_PROTEIN_H
