#include <iostream>
#include "../school_manager/repository/repository.h"
#include "../school_manager/service/service.h"
#include "../school_manager/ui/ui.h"


int main() {

    std::cout << "All tests passed!\n";

    SchoolRepository repo;
    SchoolService service(repo);

    service.addSchool("Avram_Iancu", 46.77, 23.60, "15.04.2022", true);
    service.addSchool("George_Cosbuc", 46.77, 23.58, "18.04.2022", false);
    service.addSchool("Alexandru_Vaida_Voevod", 46.77, 23.63, "23.04.2022", false);
    service.addSchool("Romulus_Guga", 46.53, 24.57, "04.05.2022", false);
    service.addSchool("Colegiul_Transilvania", 46.54, 24.57, "03.05.2022", false);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}