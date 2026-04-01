#include "repository.h"

ProteinRepository::ProteinRepository() : proteins(10) {
}

bool ProteinRepository::addProtein(const Protein& protein) {
    for (int i = 0; i < proteins.getSize(); i++) {
        if (proteins[i] == protein) {
            return false;
        }
    }

    proteins.add(protein);
    return true;
}

DynamicVector<Protein>& ProteinRepository::getAllProteins() {
    return proteins;
}

const DynamicVector<Protein>& ProteinRepository::getAllProteins() const {
    return proteins;
}