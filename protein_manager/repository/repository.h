#ifndef TASK_MANAGER_REPOSITORY_H
#define TASK_MANAGER_REPOSITORY_H
#pragma once
#include "../domain/protein.h"
#include "../DynamicVector/DynamicVector.h"

class ProteinRepository {
private:
    DynamicVector<Protein> proteins;

public:
    /*
     * Constructor.
     */
    ProteinRepository();

    /*
     * Adds a protein to the repository if another protein with the
     * same organism name and protein name does not already exist.
     * Input:
     *  - protein: protein to add
     * Output:
     *  - returns true if protein was added, false otherwise
     */
    bool addProtein(const Protein& protein);

    /*
     * Returns all proteins.
     * Output:
     *  - reference to the dynamic vector of proteins
     */
    DynamicVector<Protein>& getAllProteins();

    /*
     * Returns all proteins.
     * Output:
     *  - const reference to the dynamic vector of proteins
     */
    const DynamicVector<Protein>& getAllProteins() const;
};
#endif //TASK_MANAGER_REPOSITORY_H
