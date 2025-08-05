#include <iostream>
#include <vector>
#include <iomanip>

// This program has O(n^2) Time complexity 

int main() {
    int n;
    int temp;
    std::vector<std::vector<int>> bigArr;
    std::vector<int> arr;
    std::cout << "Enter the size of the array : ";
    std::cin >> n;
    std::cout << __cplusplus << std::endl;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            std::cin >> temp;
            arr.push_back(temp);
        }
        bigArr.push_back(arr);
        arr.clear();
    }
    std::cout << std::endl;
    for ( std::vector<int> array: bigArr) {
        for (int num : array){
            std::cout << std::setw(2) << num << ' ';
        }
        std::cout << std::endl;
    }
}