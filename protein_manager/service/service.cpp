#include "service.h"

ProteinService::ProteinService(ProteinRepository& repo) : repo(repo) {
}

bool ProteinService::addProtein(const std::string& organismName, const std::string& name, const std::string& sequence) {
    Protein protein(organismName, name, sequence);
    return repo.addProtein(protein);
}

const DynamicVector<Protein>& ProteinService::getAllProteins() const {
    return repo.getAllProteins();
}

DynamicVector<Protein> ProteinService::getProteinsByNameSortedByOrganism(const std::string& name) const {
    DynamicVector<Protein> result;
    const DynamicVector<Protein>& all = repo.getAllProteins();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].getName() == name) {
            result.add(all[i]);
        }
    }

    for (int i = 0; i < result.getSize() - 1; i++) {
        for (int j = i + 1; j < result.getSize(); j++) {
            if (result[i].getOrganismName() > result[j].getOrganismName()) {
                Protein aux = result[i];
                result[i] = result[j];
                result[j] = aux;
            }
        }
    }

    return result;
}

int ProteinService::countProteinsByOrganismAndName(const std::string& organismName, const std::string& name) const {
    int count = 0;
    const DynamicVector<Protein>& all = repo.getAllProteins();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].getOrganismName() == organismName && all[i].getName() == name) {
            count++;
        }
    }

    return count;
}