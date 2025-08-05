#include<iostream>
using std::cout;
using std::endl;

int main(){
    // Increment(++) / Decrement(--)
    int a = 10;
    int* ptr = &a;

    cout << a << endl;
    cout << ptr << endl;
    
    ptr++;
    cout << a << endl;
    cout << *ptr << endl;
    
    --ptr;
    cout << a << endl;
    cout << *ptr << endl;

    int arr[] = {1,2,3,4,5};
    for(int* ptr1 = arr; ptr1 < &arr[sizeof(arr)/sizeof(int)] ; ptr1++){
        cout << *ptr1 << endl;
    }

    
    // Addition (+) / Subtraction(-)
    ptr += 1; // means ptr + the size of the datatype to which the ptr is pointing to
    // if it's pointing to an int ptr + 1 === 0x00 + 4 = 0x04 => because size of int is 4 bytes
    ptr += 2; // here we plus 8 => ptr + 2 === 0x00 + 8 = 0x08
    *(ptr) += 2; // we are adding the value 2 to the value the ptr is pointing to 

    // we cannot add two pointers = but we can subtract a pointer from another if their data type matches
    // we can do relational operations on pointers  
    return 0;
}