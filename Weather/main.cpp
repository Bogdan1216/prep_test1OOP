// #include "../Weather/repository/Repository.h"
// #include "../Weather/service/Service.h"
// #include "../Weather/console/UI.h"
// #include <iostream>
//
// /*
//     Entry point of the application.
//
//     Input:
//     - none
//
//     Output:
//     - runs the tests and starts the application
// */
// int main() {
//
//     try {
//         Repository repo("weather.txt");
//         Service service(repo);
//         UI ui(service);
//         ui.run();
//     }
//     catch (const std::exception& ex) {
//         std::cout << "Error: " << ex.what() << "\n";
//         return 1;
//     }
//
//     return 0;
// }