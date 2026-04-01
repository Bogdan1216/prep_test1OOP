#ifndef WEATHERSTATION_SERVICE_H
#define WEATHERSTATION_SERVICE_H
#pragma once
#include "../repository/PatientRepository.h"

class PatientService {
private:
    PatientRepository& repo;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     */
    PatientService(PatientRepository& repo);

    /*
     * Adds a new patient.
     * Input:
     *  - name: patient name
     *  - age: patient age
     *  - infected: infection status
     *  - roomNumber: room number
     * Output:
     *  - returns true if patient was added, false otherwise
     */
    bool addPatient(const std::string& name, int age, bool infected, int roomNumber);

    /*
     * Returns all patients.
     * Output:
     *  - const reference to all patients
     */
    const DynamicVector<Patient>& getAllPatients() const;

    /*
     * Updates infection status.
     * If a patient is infected, all the other patients in the same
     * room having age greater than a given age will be infected.
     * Input:
     *  - ageLimit: only patients with age > ageLimit can become infected
     * Output:
     *  - infects the required patients
     */
    void infectPatients(int ageLimit);

    /*
     * Returns all infected patients.
     * Output:
     *  - dynamic vector containing only infected patients
     */
    DynamicVector<Patient> getAllInfectedPatients() const;
};
#endif //WEATHERSTATION_SERVICE_H
