#include "PatientRepository.h"

PatientRepository::PatientRepository() : patients(10) {
}

bool PatientRepository::addPatient(const Patient& patient) {
    for (int i = 0; i < patients.getSize(); i++) {
        if (patients[i] == patient) {
            return false;
        }
    }

    patients.add(patient);
    return true;
}

DynamicVector<Patient>& PatientRepository::getAllPatients() {
    return patients;
}

const DynamicVector<Patient>& PatientRepository::getAllPatients() const {
    return patients;
}