#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {21, 4, 65, 78, 98, 13, 47};
    int n = arr.size(), temp;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < n-i-1; j++){
            if (arr[j] > arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }

        for (int num: arr){
            std::cout << num << ' ';
        }
        std::cout << std::endl;
    }
}