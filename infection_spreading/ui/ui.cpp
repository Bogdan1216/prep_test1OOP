#include "ConsoleUI.h"
#include <iostream>

ConsoleUI::ConsoleUI(PatientService& service) : service(service) {
}

void ConsoleUI::printPatient(const Patient& patient) const {
    std::cout << patient.getName() << " | "
              << patient.getAge() << " | "
              << (patient.isInfected() ? "true" : "false") << " | "
              << patient.getRoomNumber() << "\n";
}

void ConsoleUI::printMenu() const {
    std::cout << "\n--- Infection Spreading ---\n";
    std::cout << "1. Add a new patient\n";
    std::cout << "2. Show all patients\n";
    std::cout << "3. Update infection status and show infected patients\n";
    std::cout << "0. Exit\n";
    std::cout << "Choose option: ";
}

void ConsoleUI::addPatientUI() {
    std::string name;
    int age;
    bool infected;
    int roomNumber;

    std::cout << "Patient name: ";
    std::cin >> name;

    std::cout << "Age: ";
    std::cin >> age;

    std::cout << "Infected (0/1): ";
    std::cin >> infected;

    std::cout << "Room number: ";
    std::cin >> roomNumber;

    bool added = service.addPatient(name, age, infected, roomNumber);
    if (added) {
        std::cout << "Patient added successfully.\n";
    } else {
        std::cout << "A patient with the same name already exists.\n";
    }
}

void ConsoleUI::showAllPatientsUI() const {
    const DynamicVector<Patient>& patients = service.getAllPatients();

    for (int i = 0; i < patients.getSize(); i++) {
        printPatient(patients[i]);
    }
}

void ConsoleUI::infectPatientsUI() {
    int ageLimit;
    std::cout << "Age limit: ";
    std::cin >> ageLimit;

    service.infectPatients(ageLimit);

    std::cout << "Infected patients:\n";
    DynamicVector<Patient> infectedPatients = service.getAllInfectedPatients();
    for (int i = 0; i < infectedPatients.getSize(); i++) {
        printPatient(infectedPatients[i]);
    }
}

void ConsoleUI::run() {
    while (true) {
        printMenu();

        int option;
        std::cin >> option;

        if (option == 0) {
            break;
        }

        switch (option) {
            case 1:
                addPatientUI();
                break;
            case 2:
                showAllPatientsUI();
                break;
            case 3:
                infectPatientsUI();
                break;
            default:
                std::cout << "Invalid option.\n";
        }
    }
}