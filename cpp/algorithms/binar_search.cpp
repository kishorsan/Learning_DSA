#include <iostream>
#include <vector>

int binarySearch(std::vector<int> arr, int tar);
int binarySearchRecurrsion(std::vector<int> arr, int tar, int st, int end);

int main(){
    // used in real life in Dictionary 😂😂

    std::vector<int> arr = {-1, 2, 4, 7, 8 ,11, 13, 17};
    int target = 13;
    std::cout  << binarySearch(arr, target) << std::endl;

    std::vector<int> array = {-1, 2, 4, 6, 10 ,11, 16, 23, 38};
    int targette = 5;
    std::cout  << binarySearch(array, targette) << std::endl; 
    std::cout  << binarySearchRecurrsion(array, targette, 0, array.size()-1) << std::endl; 
    
    return 0;
}

int binarySearchRecurrsion(std::vector<int> arr, int tar, int st, int end){
    if ( st <= end) {
        int mid = st + (end - st)/2;
        if (tar > arr[mid]){ 
            return binarySearchRecurrsion(arr, tar, mid + 1, end); 
        } else if (tar < arr[mid]){ 
            return binarySearchRecurrsion(arr, tar, st, mid - 1); 
        } else { 
            return mid; 
        }

    } else {
        return -1;
    }
}

int binarySearch(std::vector<int> arr, int tar) {
    int st = 0, end = arr.size() - 1;

    while (st <= end){
        // normal | usual way of writing  
        // int mid = (st + end) / 2;
        // optimized
        int mid = st + (end - st)/2;
        if ( tar > arr[mid]){
            st = mid + 1;
        } else if (tar < arr[mid]){
            end = mid - 1;
        } else {
            return mid;
        }
    }
    return -1;
}

