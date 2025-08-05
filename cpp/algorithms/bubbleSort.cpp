#include <iostream>
#include <vector>

std::vector<int> bubbleSort(std::vector<int> arr);

int main(){
    // used in real life in Dictionary 😂😂

    // std::vector<int> arr = {-7, -4, -1, 1, 4, 6, 13, 17};
    // std::vector<int> arr = {-7,-3,2,3,11};
    // std::vector<int> arr = {-4,-1,0,3,10};
    // std::vector<int> arr = {-5,-3,-2,-1};
    std::vector<int> arr = {-4,-4,-3};

    std::vector<int> newArr =  bubbleSort(arr);
    for(int i : newArr){
        std::cout << i << " ";
    }

    std::vector<int> array = {-1, 2, 4, 6, 10 ,11, 16, 23, 38};
    
    return 0;
}


std::vector<int> bubbleSort(std::vector<int> arr) {
    int i = 0, k = 0, j = 0, n = arr.size();
    while((arr[k] < 0 || arr[0] < 0) && k < n) {
        i = 0;
        while ( j < n && (std::abs(arr[i]) >= std::abs(arr[j]))) {
            std::swap(arr[i], arr[j]);
            i++;
            j++;
        }
        j = 1;
        k++;
    }
    return arr;
}

