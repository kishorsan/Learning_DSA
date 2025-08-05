#include <iostream>


void insertion_sort(int arr[], int n);
void printArr(int arr[], int n);

int main() {
    int a[] = {2,5,7,4,3,6,8,1,9};
    int n = sizeof(a)/sizeof(a[0]);
    printArr(a, n);
    insertion_sort(a,n);
    printArr(a,n);
    return 0;
}

void printArr(int arr[], int n){
    for(int i =0; i < n; i++){
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

void insertion_sort(int arr[], int n){
    for(int i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;
        while((j >= 0) && (arr[j] > key)){
            arr[j+1] = arr[j];
            j = j - 1;
        }
        arr[j+1] = key;
    }
}