// special variable in cpp which store the address of other variable
#include<iostream>
using std::cout;
using std::endl;

int main(){
    int a = 10;
    int* ptr = &a;
    // int *ptr = &a; We can do in both ways

    cout << "Address of a: " << &a << endl;
    cout << "Value in ptr: " << ptr << endl;
    cout << "Value in a: " << a << endl;
    cout << "Value of a at which the value of ptr is pointing at: " << *ptr << endl;
    cout << endl;
    
    float price = 125.50f;
    float* ptr1 = &price;
    
    cout << "Address of price: " << &price << endl;
    cout << "Value in ptr1: " << ptr1 << endl;
    cout << "Value in price: " << price << endl;
    cout << "Value of price at which the value of ptr1 is pointing at: " << *ptr1 << endl;
    cout << "Hello world";
    
    
    return 0;
}