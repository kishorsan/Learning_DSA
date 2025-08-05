#include <iostream>
#include <deque>

int main() {
    std::deque<std::string> cars;
    std::cout << cars.empty() << "\n"; // 1 for true
    cars = {"Volvo", "Creta", "Toyota", "BMW", "Tesla"};

    std::cout << cars.empty() << "\n"; // 0 for false

    for (std::string car : cars) {
        std::cout << car << ' ';
    }

    std::cout << "\n" << cars[1] << "\n";

    std::cout << cars.front() << "\n";  // print's the first element in the deque
    std::cout << cars.back() << "\n";  // print's the last element in the deque 

    std::cout << cars.at(3) << "\n";
    try {
        std::cout << cars.at(9);  // Throws an exception 
    } catch(...) {
        std::cout << "Error, Index out of range !\n"; 
    }

    cars[0] = "Audi";
    std::cout << cars.at(0) << "\n";
    // OR
    cars.at(0) = "Lund";
    std::cout << cars[0] << "\n";

    // Adding elements

    cars.push_front("Wolks-Waggen");
    cars.push_back("Range-Rover");
    std::cout << cars.size() << "\n";
    for ( std::string car: cars) { // Using for each loop 
        std::cout << car << " "; 
    }

    cars.pop_back();
    cars.pop_front();

    std::cout << "\n" << cars.size() << "\n";

    for ( int i = 0; i < cars.size(); i++) {  // Using normal for loop 
        std::cout << cars[i] << ' ';  
    }
    std::cout << std::endl;

    return 0;
}