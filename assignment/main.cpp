#include "../assignment/repository/repository.h"
#include "../assignment/service/service.h"
#include "../assignment/ui/ui.h"

#include <iostream>

/*
    Entry point of the application.

    Input:
    - none

    Output:
    - runs tests and starts the application
*/
int main() {

    try {
        Repository repo("assignments.txt");
        Service service(repo);
        UI ui(service);
        ui.run();
    }
    catch (const std::exception& ex) {
        std::cout << "Error: " << ex.what() << "\n";
        return 1;
    }

    return 0;
}