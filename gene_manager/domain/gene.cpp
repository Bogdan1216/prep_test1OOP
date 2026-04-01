#include "gene.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates a default gene
*/
Gene::Gene() : organism(""), name(""), sequence("") {
}

/*
    Constructor with parameters.

    Input:
    - organism: string
    - name: string
    - sequence: string

    Output:
    - creates a gene with the given values
*/
Gene::Gene(const std::string& organism, const std::string& name, const std::string& sequence)
    : organism(organism), name(name), sequence(sequence) {
}

/*
    Returns the organism name.

    Input:
    - none

    Output:
    - string
*/
std::string Gene::getOrganism() const {
    return organism;
}

/*
    Returns the gene name.

    Input:
    - none

    Output:
    - string
*/
std::string Gene::getName() const {
    return name;
}

/*
    Returns the gene sequence.

    Input:
    - none

    Output:
    - string
*/
std::string Gene::getSequence() const {
    return sequence;
}