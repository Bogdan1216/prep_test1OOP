#include "protein.h"

Protein::Protein() : organismName(""), name(""), sequence("") {
}

Protein::Protein(const std::string& organismName, const std::string& name, const std::string& sequence)
    : organismName(organismName), name(name), sequence(sequence) {
}

std::string Protein::getOrganismName() const {
    return organismName;
}

std::string Protein::getName() const {
    return name;
}

std::string Protein::getSequence() const {
    return sequence;
}

bool Protein::operator==(const Protein& other) const {
    return organismName == other.organismName && name == other.name;
}