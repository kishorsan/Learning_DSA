#include <iostream>
#include <vector>

int searchInRotatedSortedArray(std::vector<int> arr, int target);

int main(){
    
    std::vector<int> arr = { -1, 2, 4, 7, 8 ,11, 13, 17 };
    int target = 13;

    std::vector<int> array = { 11, 16, 23, 38, -1, 2, 4, 6, 10 };
    int targette = 6;
    std::cout << searchInRotatedSortedArray(array, targette) << std::endl ; 
    return 0;
}

int searchInRotatedSortedArray(std::vector<int> arr, int target) {
    int mid, st = 0, end = arr.size();

    while (st <= end){
        mid = st + (end - st) / 2;
        if (arr[mid] == target){
            return mid;
        } else if ((arr[st] < target) || (arr[mid]) > target){
            end = mid - 1;
        } else {
            st = mid + 1;
        }
    }
    return -1;
}
