#include <iostream>
#include <list>

int main() {
    std::list<std::string> aCarsList = {"Volvo", "Mercidies", "Benz", "BMW"};  // values cannot be modified except the last the first elements

    for (std::string car : aCarsList) {  // Cannot loop through them using tradishinoal for looping using indexes
        std::cout << car << ' ';
    }
    std::cout << "\n" << aCarsList.size() << "\n"; //Size is same as vector

    std::cout << aCarsList.front() << "\n"; // Gives us the first element

    std::cout << aCarsList.back() << "\n"; // Gives us the last element

    aCarsList.front() = "Audi"; // Modifies the first element
    aCarsList.back() = "Toyota"; // Modified the last element

    std::cout << aCarsList.front()  << ' ' << aCarsList.back() << "\n"; //Printing the modified contents

    aCarsList.push_back("Bugati");  // This function pushes a value at the end of the list

    aCarsList.push_front("Land-Rover"); // This function pushes a value at the front of the list

    for ( std::string car : aCarsList){
        std::cout  << car << ' ';   
    }  // Here we can see that two more elements have been addes to the list

    std::cout << "\n" << aCarsList.size() << '\n' << "0 for false 1 for true : " << aCarsList.empty() << "\n";

    aCarsList.pop_front();

    aCarsList.pop_back();

    std::cout << "Changed size : " << aCarsList.size() << "\nAnd the elements are : "  << aCarsList.front() << ' ' << aCarsList.back() << '\n';
    // The elements are just there which were there from the beginning

    // WE cannot use the regular For loop to traverse the list but we can use For Each loop 👍
    return 0;
}