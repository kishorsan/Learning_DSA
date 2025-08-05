#include <iostream>
#include <map>

int main() {
    // map<keytype, valuetype> mapName; 
    std::map<std::string, int> people; // initializatino of Map Data structure
    people = {{"Kishor", 21}, {"Keerthi", 21}, {"Gangadhara", 21}, {"Rama", 26}};  // map with values 

    std::cout << "Kishor is: " << people["Kishor"] << "\n";  // using [] indexing
    std::cout << "Keerthi is: " << people["Keerthi"] << "\n";

    std::cout << "Gangadhara is: " << people.at("Gangadhara") << "\n";  // using .at() indexing
    std::cout << "Rama is: " << people.at("Rama") << "\n";

    try {
        std::cout << "Adel is: " << people.at("Adel") << "\n";
    } catch(...) {
        std::cout << "Error, key dosen't exists! \n" ;
    }

    people["Kishor"] = 22;
    std::cout << "Kishor is: " << people["Kishor"] << "\n";

    people.at("Keerthi") = 22;
    std::cout << "Keerthi is: " << people["Keerthi"] << "\n";

    // Adding element to the Map

    people["Adithya"] = 23;
    people["Roxy"] = 187;

    // using insert

    people.insert({"Jonh-Snow", 31});
    people.insert({"Red-ranger", 41});
    // key's should be unique and if we add one with same key it will keep the first one and ignore the second

    std::cout << "Size of Map " << people.size() << "\n";

    people.erase("Rama");

    std::cout << "Size of Map " <<people.size() << "\n";

    std::cout << "Number of keys " << people.count("Kishor") << "\n";  // there is only one key named Kishor

    std::cout << people.empty() << "\n";  // 0 for false
    for (auto one: people) {
        std::cout << one.first << " is " << one.second << "\n";
    } //  Print's in ascending 

    people.clear();  // clears out all of the Map

    std::cout << people.empty() << "\n";  // 1 for true
    
    return 0;
}