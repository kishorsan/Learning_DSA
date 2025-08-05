#include <iostream>
#include <set>

int main() {
    std::set<std::string> cars = {"Volvo", "BMW", "Ford", "Mazda"};

    for ( std::string car : cars) {
        std::cout << car << " ";
    }

    std::set<int> nums = {1,2,3,4,5,6,7,8};
    std::cout << std::endl;
    for ( int num: nums) {
        std::cout << num << ' ';
    }

    // sorting a set in decending order

    std::set<int, std::greater<int>> nums2 = {1,2,3,4,5,6,7,8};
    std::cout << std::endl;
    for ( int num: nums2) {
        std::cout << num << ' ';
    }

    // Duplicates are ignored
    // add elements using insesrt() remove elements using erase()

    cars.insert("Tesla");
    cars.insert("Toyota");
    cars.erase("Volvo");  // erases the existance of Volvo
    cars.erase("Bugati");  // WIll not thrown erroe and will not do anything --- Use only if element is known
    std::cout << std::endl;
    for (std::string car : cars) {
        std::cout << car << ' ';
    }
    std::cout << "\n" << cars.size() << "\n";  // size is 5
    cars.clear();                               // Clears out the whole set
    std::cout << cars.size() << "\n";   // size is 0

    std::cout << cars.empty() << "\n";  // 1 for true

    return 0;
}