#include <iostream>

int minOfTwo(int a, int b);
int sumN(int n);
int fact(int n);
int sumOfDigits(int n, int out);
int binomialCoef(int n, int r);
int fibb(int n, int i, int first, int second);
int isprime(int n);

int main(){
    std::cout << minOfTwo(5,4) << "\n";
    std::cout << fact(5) << "\n";
    std::cout << sumN(8) << "\n";
    std::cout << sumOfDigits(123, 0) << "\n";
    std::cout << binomialCoef(8,4) << "\n";
    std::cout << fibb(5, 5, 0, 1) << "\n";
    for(int i = 0; i <= 20; i++){
        if (isprime(i)) std::cout << i << ' ';    
    }
    int num;
    std::cout << "\n;;././.Enter a number: ";
    std::cin >> num;
    if (isprime(num)) std::cout << "It is prime\n";
    else std::cout << "It is not prime\n";
    return 0;
}

int isprime(int n){
    bool is = true;
    if (n <= 1) return false;
    
    for (int i = 2; i * i <= n; i++){
        if (n%i == 0) is  = false;
    }
    return is;
}

int fibb(int n, int i, int first, int second){
    if (i == 1) return first;
    if (i == 2) return second;
    return fibb(n,  i-1, second, first + second);
}

int binomialCoef(int n, int r){
    double out;
    out = fact(n);
    out /= (fact(r) * fact(n-r));
    return out;
}

int minOfTwo(int a, int b) {
    if (a > b) return b;
    return a;
}

int sumN(int n){
    if (n <= 1) return 1;
    return n + sumN(n-1);
}

int fact(int n){
    if (n <= 1) return n;
    return (n * fact(n - 1));
}

int sumOfDigits(int n, int out) {
    if (n <= 0) return out;
    return sumOfDigits(n/10, out + n%10);
}