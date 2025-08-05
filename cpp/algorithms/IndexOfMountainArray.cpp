#include<iostream>

int findMountainElementIndex(int* arr, int n);

int main() {
    int arr[] = {1,2,3,4,5,6,9,5,3,1,0};
    int index = findMountainElementIndex(arr, sizeof(arr)/sizeof(int));
    std::cout << index << std::endl;
    return 0;
}

int findMountainElementIndex(int* arr, int n){
    int st = 0, end = n - 1;
    while (st <= end){
        int mid = st + (end - st) / 2;
        if (arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
            return mid;
        } else if (arr[mid] < arr[mid+1]){
            st = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1;
}