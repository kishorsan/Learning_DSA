#include <iostream>
#include <vector>
#include <stdexcept>

int main() {
    std::vector<std::string> cars = {"BMW", "Volvo", "Toyota", "Audi", "Benz"};

    for ( std::string car : cars) {
        std::cout << car << ' ';
    }

    std::cout << cars.at(4) << ' '; // gives a clear error that's readable  
    try {
    std::cout << cars.at(5) << ' '; // throws an error at you and we can figure out the problem 
    std::cout << cars[5] << ' '; // dosen't throw an error so hard to work with but faster so use when know the limits 
    // The above error also stops the next line executions too 
    } catch (const std::out_of_range& e) {
        std::cout << "\nOut of range error: " << e.what() << '\n';
    } catch(...) {
        std::cout << "Some Randome Bitch ass Error\n";
    }

    cars[0] = "opus";
    std::cout << cars.at(0) << ' ';

    // or we can also
    cars.at(0) = "opel";  // Updated element at index 0
    std::cout << cars.at(0) << "\n";  // Element at index 0

    std::cout << cars.front() << "\n";  // gives the first element of the vector
    std::cout << cars.back() << "\n";   // gives the last element of the vector

    cars.pop_back(); // one car is popped off from the back of the vector

    std::cout << cars.size() << "\n";  // Size is 4 as one car has been popped off

    std::cout << cars.empty() << "\n";  //It's not empty soo O/p is - 0 /// If it was O/p - 1

    
    return 0;
}