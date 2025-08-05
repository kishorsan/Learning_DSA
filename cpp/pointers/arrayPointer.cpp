#include<iostream>
using std::cout;
using std::endl;
// array pointer 
// also known as constant pointer
int main(){
    int arr[] = {99,2,3,4,5};
    cout << *arr << endl;
    int a = 5;
    arr = &a; // array pointers are also called constant pointer which cannot change the address in em
    // we can only change the value using de-reference operator
    cout << *arr << endl;
    
    return 0;
}