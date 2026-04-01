#include "../gene_manager/repository/repository.h"
#include "../gene_manager/service/service.h"
#include "../gene_manager/ui/ui.h"
#include <iostream>


int main() {

    Repository repo;
    Service service(repo);
    UI ui(service);
    ui.run();

    return 0;
}