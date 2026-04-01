#ifndef TASK_MANAGER_SERVICE_H
#define TASK_MANAGER_SERVICE_H
#pragma once
#include "../repository/repository.h"

class ProteinService {
private:
    ProteinRepository& repo;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     */
    ProteinService(ProteinRepository& repo);

    /*
     * Adds a new protein.
     * Input:
     *  - organismName: organism name
     *  - name: protein name
     *  - sequence: associated sequence
     * Output:
     *  - returns true if protein was added, false otherwise
     */
    bool addProtein(const std::string& organismName, const std::string& name, const std::string& sequence);

    /*
     * Returns all proteins.
     * Output:
     *  - const reference to all proteins
     */
    const DynamicVector<Protein>& getAllProteins() const;

    /*
     * Returns all proteins having a given protein name,
     * sorted ascending by organism name.
     * Input:
     *  - name: searched protein name
     * Output:
     *  - dynamic vector containing matching proteins sorted by organism name
     */
    DynamicVector<Protein> getProteinsByNameSortedByOrganism(const std::string& name) const;

    /*
     * Returns how many proteins from a given organism have a given name.
     * Input:
     *  - organismName: organism name
     *  - name: protein name
     * Output:
     *  - number of matching proteins
     */
    int countProteinsByOrganismAndName(const std::string& organismName, const std::string& name) const;
};
#endif //TASK_MANAGER_SERVICE_H
