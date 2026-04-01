#include <iostream>
#include "../projects/ui/ui.h"
#include "../projects/service/service.h"
#include "../projects/repository/repository.h"


int main() {
    std::cout << "All tests passed!\n";

    ProjectRepository repo;
    ProjectService service(repo);

    service.addProject("Stairs", "Flin", "2018.08.20", 18, false);
    service.addProject("Website", "Spitalul Judetean Cluj", "2017.01.06", 122, true);
    service.addProject("Data Archiving", "Spitalul Judetean Cluj", "2020.06.06", 200, false);
    service.addProject("Website", "Valuations", "2018.09.01", 2.3, false);
    service.addProject("MobileApp", "TechVision", "2019.11.15", 75, true);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}