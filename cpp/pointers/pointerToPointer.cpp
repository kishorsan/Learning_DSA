#include<iostream>
using std::cout;
using std::endl;

// Pointer to pointer
// Dereference operator (*) = This is used to get the values at the address !

int main(){
    int a = 10;
    int* ptr1 = &a;
    int** ptr2 = &ptr1;

    cout << "Simple value of a and its address: " << a << ", " << &a << endl;
    cout << "Simple pointer pointing to a and its address: " << ptr1 << ", " << &ptr1 << endl;
    
    cout << "Value in ptr1 and it's address and the value it's pointing to: " << ptr1 << ", " << &ptr1 << ", " << *ptr1 << endl;
    cout << "Value of ptr2, it's address, the value it's pointing to and final value: " << ptr2 << ", " << &ptr2 << ", " << *ptr2 << ", " << **ptr2 << endl;

}