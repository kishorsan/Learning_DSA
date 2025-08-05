#include <iostream>

bool even(int num);

int main(){
    int aNum;
    std::cout << "Enter a number : ";
    std::cin >> aNum;
    if (even(aNum)) std::cout << "True";
    else std::cout << "False";
    return 0;
}

bool even(int num){
    return num%2 == 0;
}