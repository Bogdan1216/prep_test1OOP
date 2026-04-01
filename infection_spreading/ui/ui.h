#ifndef WEATHERSTATION_UI_H
#define WEATHERSTATION_UI_H
#pragma once
#include "../service/PatientService.h"

class ConsoleUI {
private:
    PatientService& service;

    /*
     * Prints one patient.
     * Input:
     *  - patient: patient to print
     */
    void printPatient(const Patient& patient) const;

    /*
     * Prints the menu.
     */
    void printMenu() const;

    /*
     * Handles add patient command.
     */
    void addPatientUI();

    /*
     * Handles show all patients command.
     */
    void showAllPatientsUI() const;

    /*
     * Handles infection update command.
     */
    void infectPatientsUI();

public:
    /*
     * Constructor.
     * Input:
     *  - service: service reference
     */
    ConsoleUI(PatientService& service);

    /*
     * Starts the application.
     */
    void run();
};
#endif //WEATHERSTATION_UI_H
