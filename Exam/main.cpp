#include "../Exam/repository/repository.h"
#include "../Exam/service/service.h"
#include "../Exam/ui/ui.h"
#include <iostream>


int main() {

    try {
        Repository repo("students.txt");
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