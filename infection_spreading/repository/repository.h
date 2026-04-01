#ifndef WEATHERSTATION_REPOSITORY_H
#define WEATHERSTATION_REPOSITORY_H
#pragma once
#include "../domain/Patient.h"
#include "../dynamic_vector/DynamicVector.h"

class PatientRepository {
private:
    DynamicVector<Patient> patients;

public:
    /*
     * Constructor.
     */
    PatientRepository();

    /*
     * Adds a patient to the repository if another patient
     * with the same name does not already exist.
     * Input:
     *  - patient: patient to add
     * Output:
     *  - returns true if the patient was added, false otherwise
     */
    bool addPatient(const Patient& patient);

    /*
     * Returns all patients.
     * Output:
     *  - reference to the dynamic vector of patients
     */
    DynamicVector<Patient>& getAllPatients();

    /*
     * Returns all patients.
     * Output:
     *  - const reference to the dynamic vector of patients
     */
    const DynamicVector<Patient>& getAllPatients() const;
};
#endif //WEATHERSTATION_REPOSITORY_H
