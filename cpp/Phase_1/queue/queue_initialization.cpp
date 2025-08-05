#include <iostream>
#include <queue>

// FIFO

int main() {
    std::queue<std::string> cars; // Initializing a queue
    // std::queue<std::string> cars0 = {"Volvo", "BMW"}; -- //  Cannot do this -- Causes compilation error

    std::cout << cars.empty() << "\n";  // 1 for true

    cars.push("Volvo");
    cars.push("Toyota");
    cars.push("Land-Rower");
    cars.push("Tesla");
    cars.push("Lamborgini");

    // std::cout << cars[1] << "\n"; //  indexing dosen't work in queue

    std::cout << cars.front() << "\n";
    std::cout << cars.back() << "\n";

    cars.front() = "Alto";  // Modified front value
    cars.back() = "Nano";  // Modifies back value

    std::cout << cars.front() << "\n";
    std::cout << cars.back() << "\n";

    cars.pop();
    std::cout << cars.front() << "\n";  // Takes out from the first input's // From first positions

    std::cout << cars.size() << "\n";


    return 0;
}