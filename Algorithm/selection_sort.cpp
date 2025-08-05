#include <iostream>
#include <vector>

int main() {
    // int arr[6] = {89, 45, 23, 15, 78, 2};
    std::vector<int> arr = {3,45,12,76,95,55,43};
    int curr, min, minI; 
    // int n = sizeof(arr)/sizeof(int);
    int n = arr.size();

    for (int i = 0; i < n; i++){
        curr = arr[i];
        min = 1000;
        for (int j = i; j < n; j++ ){
            if (arr[j] <= min){
                min = arr[j];
                minI = j;
            }
        }
        arr[i] = min;
        arr[minI] = curr;
    }

    for(int num: arr){
        std::cout << num << ' ';
    }
    return 0;
}
