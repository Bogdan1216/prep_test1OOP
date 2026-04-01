#include <iostream>
#include "repository/PatientRepository.h"
#include "service/PatientService.h"
#include "ui/ConsoleUI.h"


int main() {


    PatientRepository repo;
    PatientService service(repo);

    service.addPatient("Jessica_Thompson", 42, false, 3);
    service.addPatient("Lidia_Aspen", 30, true, 3);
    service.addPatient("Scott_Smith", 86, false, 2);
    service.addPatient("Zeno_Hardy", 37, true, 8);
    service.addPatient("Andrew_Scott", 62, false, 2);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}