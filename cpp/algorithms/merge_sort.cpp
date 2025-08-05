#include <iostream>
#include "Print.h"

void merge_sort(int arr[], int p, int q, int r);

int main(){
    int arr[] = {7,1,2,4,9,3,6,9,8};
    int n = sizeof(arr)/sizeof(int);
    int p = n / 2;
    int q = p + 1;
    print(arr, n);
    merge_sort(arr, p, q, n);
    print(arr, n);
    return 0;
}

void merge_sort(int arr[], int p, int q, int r){
    int nl = q - p + 1;
    int nr = r - q;
    int L[nl], R[nr];
    for(int i = 0; i < nl; i++){
        L[i] = arr[p+i];
    }

    for(int j = 0; j < nr; j++){
        R[j] = arr[q+j+1];
    }
    int i = 0; 
    int j = 0;
    int k = p;
    
    while (i < nl and j < nr){
        if (L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while(i < nl){
        arr[k] = L[i];
        i++;
        k++;
    }
    while(j < nr){
        arr[k] = R[j];
        j++;
        k++;
    }
}