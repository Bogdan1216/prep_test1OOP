#ifndef SCHOOL_MANAGER_GENE_H
#define SCHOOL_MANAGER_GENE_H
#pragma once
#include <string>

/*
    Class that models a gene.
*/
class Gene {
private:
    std::string organism;
    std::string name;
    std::string sequence;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates a default gene
    */
    Gene();

    /*
        Constructor with parameters.

        Input:
        - organism: string, the organism name
        - name: string, the gene name
        - sequence: string, the gene sequence

        Output:
        - creates a gene with the given values
    */
    Gene(const std::string& organism, const std::string& name, const std::string& sequence);

    /*
        Returns the organism name.

        Input:
        - none

        Output:
        - string, the organism name
    */
    std::string getOrganism() const;

    /*
        Returns the gene name.

        Input:
        - none

        Output:
        - string, the gene name
    */
    std::string getName() const;

    /*
        Returns the gene sequence.

        Input:
        - none

        Output:
        - string, the gene sequence
    */
    std::string getSequence() const;
};

#endif //SCHOOL_MANAGER_GENE_H
