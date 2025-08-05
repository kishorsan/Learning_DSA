#include <iostream>

int printArr(int arr[], int n){
    for(int i = 0; i < n; i++){
        std::cout << arr[i] << ' ';
    }
    std::cout << std::endl;
}

int main() {
    int arr[6] = {34,21,6,75,63,1};
    int key, n = sizeof(arr)/sizeof(int);

    for (int i = 1; i < n; i++){
        key = arr[i];
        int j = i - 1;

        while (key < arr[j] && j >= 0){
            // printArr(arr, n);
            arr[j+1] = arr[j];
            // printArr(arr, n);
            j--;
        }
        arr[j+1] = key;
    }
    printArr(arr, n);

    return 0;
}
