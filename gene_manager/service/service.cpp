#include "service.h"
#include <algorithm>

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
    Adds a new gene.

    Input:
    - organism: string
    - name: string
    - sequence: string

    Output:
    - true if the gene was added, false otherwise
*/
bool Service::addGene(const std::string& organism, const std::string& name, const std::string& sequence) {
    return repo.addGene(Gene(organism, name, sequence));
}

/*
    Returns all genes sorted increasingly by organism.

    Input:
    - none

    Output:
    - vector of sorted genes
*/
std::vector<Gene> Service::getAllGenesSortedByOrganism() const {
    DynamicVector<Gene> all = repo.getAll();
    std::vector<Gene> result;

    for (int i = 0; i < all.size(); i++) {
        result.push_back(all.getElement(i));
    }

    std::sort(result.begin(), result.end(), [](const Gene& first, const Gene& second) {
        if (first.getOrganism() != second.getOrganism()) {
            return first.getOrganism() < second.getOrganism();
        }
        return first.getName() < second.getName();
    });

    return result;
}

/*
    Returns all genes whose sequence contains a given sequence.

    Input:
    - sequence: string

    Output:
    - vector containing all matching genes
*/
std::vector<Gene> Service::getGenesContainingSequence(const std::string& sequence) const {
    DynamicVector<Gene> all = repo.getAll();
    std::vector<Gene> result;

    for (int i = 0; i < all.size(); i++) {
        Gene gene = all.getElement(i);
        if (gene.getSequence().find(sequence) != std::string::npos) {
            result.push_back(gene);
        }
    }

    return result;
}