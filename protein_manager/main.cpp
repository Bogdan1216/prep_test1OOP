#include <iostream>
#include "../protein_manager/repository/repository.h"
#include "../protein_manager/service/service.h"
#include "../protein_manager/ui/ui.h"


int main() {


    ProteinRepository repo;
    ProteinService service(repo);

    service.addProtein("Human", "Myosin-2", "MSSDSELAFVFAQ");
    service.addProtein("Human", "Keratin", "TQDSGFGKASFSC");
    service.addProtein("Mouse", "Keratin", "MLWFWEDVECDE");
    service.addProtein("Dog", "Tubulin", "VTPHMMDDGLKFA");
    service.addProtein("Cow", "Keratin", "MSKINGNVKFWNESK");
    service.addProtein("Cat", "Actin", "GATPQRMNSSD");

    ConsoleUI ui(service);
    ui.run();

    return 0;
}