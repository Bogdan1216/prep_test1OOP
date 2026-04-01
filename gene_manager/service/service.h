#ifndef SCHOOL_MANAGER_SERVICE_H
#define SCHOOL_MANAGER_SERVICE_H
#pragma once
#include "../repository/repository.h"
#include <vector>
#include <string>

/*
    Service class for gene manager.
*/
class Service {
private:
    Repository& repo;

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
        Adds a new gene.

        Input:
        - organism: string, the organism name
        - name: string, the gene name
        - sequence: string, the gene sequence

        Output:
        - true if the gene was added, false otherwise
    */
    bool addGene(const std::string& organism, const std::string& name, const std::string& sequence);

    /*
        Returns all genes sorted increasingly by organism.

        Input:
        - none

        Output:
        - vector containing all genes sorted by organism
    */
    std::vector<Gene> getAllGenesSortedByOrganism() const;

    /*
        Returns all genes whose sequence contains a given sequence.

        Input:
        - sequence: string, the sequence introduced by the user

        Output:
        - vector containing all matching genes
    */
    std::vector<Gene> getGenesContainingSequence(const std::string& sequence) const;
};
#endif //SCHOOL_MANAGER_SERVICE_H
