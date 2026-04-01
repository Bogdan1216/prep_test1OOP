#include "PatientService.h"

PatientService::PatientService(PatientRepository& repo) : repo(repo) {
}

bool PatientService::addPatient(const std::string& name, int age, bool infected, int roomNumber) {
    Patient patient(name, age, infected, roomNumber);
    return repo.addPatient(patient);
}

const DynamicVector<Patient>& PatientService::getAllPatients() const {
    return repo.getAllPatients();
}

void PatientService::infectPatients(int ageLimit) {
    DynamicVector<Patient>& all = repo.getAllPatients();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].isInfected()) {
            int infectedRoom = all[i].getRoomNumber();

            for (int j = 0; j < all.getSize(); j++) {
                if (i != j &&
                    all[j].getRoomNumber() == infectedRoom &&
                    all[j].getAge() > ageLimit) {
                    all[j].setInfected(true);
                    }
            }
        }
    }
}

DynamicVector<Patient> PatientService::getAllInfectedPatients() const {
    DynamicVector<Patient> result;
    const DynamicVector<Patient>& all = repo.getAllPatients();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].isInfected()) {
            result.add(all[i]);
        }
    }

    return result;
}