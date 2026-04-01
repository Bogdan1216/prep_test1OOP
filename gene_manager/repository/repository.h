#ifndef SCHOOL_MANAGER_REPOSITORY_H
#define SCHOOL_MANAGER_REPOSITORY_H
#pragma once
#include "../DynamicVector/DynamicVector.h"
#include "../domain/gene.h"
#include <string>

/*
    Repository class for genes.
*/
class Repository {
private:
    DynamicVector<Gene> genes;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates the repository and initializes it with at least 5 genes
    */
    Repository();

    /*
        Returns all genes.

        Input:
        - none

        Output:
        - DynamicVector<Gene>, all genes from the repository
    */
    DynamicVector<Gene> getAll() const;

    /*
        Adds a new gene if another gene with the same organism and the same name does not exist.

        Input:
        - gene: Gene object, the gene to add

        Output:
        - true if the gene was added, false otherwise
    */
    bool addGene(const Gene& gene);
};
#endif //SCHOOL_MANAGER_REPOSITORY_H
