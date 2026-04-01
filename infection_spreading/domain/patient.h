#ifndef WEATHERSTATION_PATIENT_H
#define WEATHERSTATION_PATIENT_H
#pragma once
#include <string>

class Patient {
private:
    std::string name;
    int age;
    bool infected;
    int roomNumber;

public:
    /*
     * Default constructor.
     */
    Patient();

    /*
     * Constructor with parameters.
     * Input:
     *  - name: patient name
     *  - age: patient age
     *  - infected: true if infected, false otherwise
     *  - roomNumber: patient's room number
     * Output:
     *  - creates a Patient object with the given attributes
     */
    Patient(const std::string& name, int age, bool infected, int roomNumber);

    /*
     * Getter for patient name.
     * Output:
     *  - returns patient name
     */
    std::string getName() const;

    /*
     * Getter for age.
     * Output:
     *  - returns patient age
     */
    int getAge() const;

    /*
     * Getter for infection status.
     * Output:
     *  - returns true if infected, false otherwise
     */
    bool isInfected() const;

    /*
     * Getter for room number.
     * Output:
     *  - returns room number
     */
    int getRoomNumber() const;

    /*
     * Setter for infection status.
     * Input:
     *  - newStatus: new infection status
     * Output:
     *  - updates the infected field
     */
    void setInfected(bool newStatus);

    /*
     * Equality operator.
     * Two patients are equal if they have the same name.
     * Input:
     *  - other: another patient
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const Patient& other) const;
};
#endif //WEATHERSTATION_PATIENT_H
