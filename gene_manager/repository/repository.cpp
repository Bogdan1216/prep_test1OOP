#include "repository.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates the repository and adds initial genes
*/
Repository::Repository() {
    genes.add(Gene("E_Coli_K12", "yqgE", "ATGAATTTACAGCAT"));
    genes.add(Gene("Bacillus_subtilis", "ppiA", "TTTTCATCACCGTCGG"));
    genes.add(Gene("Mouse", "Col2a1", "TTAAAGCATGGCTCTGTG"));
    genes.add(Gene("Human", "yqgE", "GTGACAGCGCCCTTCTTTCCACG"));
    genes.add(Gene("E_Coli_K12", "hokC", "TTAATGAAGCATAAGCTTGATTTC"));
}

/*
    Returns all genes.

    Input:
    - none

    Output:
    - DynamicVector<Gene>
*/
DynamicVector<Gene> Repository::getAll() const {
    return genes;
}

/*
    Adds a new gene if another gene with the same organism and the same name does not exist.

    Input:
    - gene: Gene object

    Output:
    - true if the gene was added, false otherwise
*/
bool Repository::addGene(const Gene& gene) {
    for (int i = 0; i < genes.size(); i++) {
        if (genes.getElement(i).getOrganism() == gene.getOrganism() &&
            genes.getElement(i).getName() == gene.getName()) {
            return false;
        }
    }

    genes.add(gene);
    return true;
}