#include<iostream>
using namespace std;

void changeA1(int a){
    a = 20;
}  // pass by reference using value

void changeA2(int* ptr){
    *ptr = 20;
}  // pass by reference using pointer
void changeA3(int &b){
    b = 30;
}  // pass by reference using alias

int main() {
    int a = 10;
    changeA1(a);
    cout << "Valu of a: " << a << endl; // won't change the value

    changeA2(&a);
    cout << "Valu of a: " << a << endl; // will change the value wrt the reference change

    changeA3(a);
    cout << "Valu of a: " << a << endl; // will change the values as alias will point to the address of the main variable

    return 0;
}