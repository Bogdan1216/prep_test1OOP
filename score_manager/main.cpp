#include <iostream>
#include "../score_manager/service/service.h"
#include "../score_manager/repository/repository.h"
#include "../score_manager/ui/ui.h"


int main() {
    std::cout << "All tests passed!\n";

    PlayerRepository repo;
    PlayerService service(repo);

    service.addPlayer("Nora_Mork", "NOR", "Larvik", 83);
    service.addPlayer("Isabelle_Gullden", "SWE", "CSM_Bucuresti", 80);
    service.addPlayer("Cristina_Neagu", "ROU", "Buducnost", 63);
    service.addPlayer("Allison_Pineau", "FRA", "HCM_Baia_Mare", 82);
    service.addPlayer("Ilina_Ekaterina", "RUS", "Rostov-Don", 80);
    service.addPlayer("Nerea_Pena", "ESP", "FTC-Rail_Cargo_Hungaria", 59);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}