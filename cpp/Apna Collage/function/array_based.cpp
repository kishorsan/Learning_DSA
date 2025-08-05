#include <iostream>
#include <vector>

int main() {
    int num;
    std::vector<int> arr;
    while (std::cin >> num) {
        arr.push_back(num);
    }
    
    for ( int num : arr) {
        std::cout << num << ' ';
    }
}