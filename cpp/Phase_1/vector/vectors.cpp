#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr;
    int temp;
    for (int i = 0; i < 10; i++) {
        // std::cout << "Enter the " << i + 1 << "th element : "; 
        std::cin >> temp;
        arr.push_back(temp);
    }
 
    for( int num : arr) {
        std::cout << num << ' ';
    }
    return 0;
}
