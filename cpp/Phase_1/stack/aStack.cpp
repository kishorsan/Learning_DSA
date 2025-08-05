#include <iostream>
#include <stack>

// LIFO

int main() {
    std::stack<std::string> cars;  // Stack created

    //Note: The type of the stack (string in our example) cannot be changed after its been declared.
    //Note: You cannot add elements to the stack at the time of declaration, like you can with vectors:
    
    try {
        // std::stack<std::string> khusi = {"Volvo", "Audi", "BMW", "Alto"};  // Cannot do it 
        // This generates a Compile Time error so it cannot be catched
    } catch(...) {
        std::cout << "Error, Cannot create a stack like that, we can only create an empty stack and then push elements to it.\n";
    }

    cars.push("Volvo");
    cars.push("BMW");
    cars.push("Audi");
    cars.push("Alto");
    cars.push("Tesla");
    
    std::cout << cars.top() << "\n";

    // Cannot use for each loop to access the stack elements nor the for loop with index
    cars.top() = "Creta"; // Can be used for modification too 
    
    std::cout << cars.size() << "\n";  // Size works 👍

    while ( !cars.empty() ) {  // Accessing elements
        std::cout << cars.top() << ' ';
        cars.pop(); 
    }

    return 0;
}