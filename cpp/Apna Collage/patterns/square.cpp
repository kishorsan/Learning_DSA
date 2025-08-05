#include <iostream>
#include <iomanip>

void numSquare(int num);
void starSquare(int num);
void alphaSquare(int num);
void incSquare(int num);
void starTriangle(int num);
void numTriangle(int num);
void alphaTriangle(int num);
void numTriangle2(int num);
void numTriangle3(int num);
void numTriangle4(int num);
void alphaTriangle2(int num);
void numTriangle5(int num);
void numTriangle6(int num);
void numPyramid(int num);
void numPyramid2(int num);
void hollowDimond(int num);
void starButterfly(int num);

int main() {
    int n;
    std::cout << "Enter a number : ";
    std::cin >> n;
    numSquare(n);
    std::cout << "\n\n";
    starSquare(n);
    std::cout << "\n\n";
    alphaSquare(n);
    std::cout << "\n\n";
    incSquare(n);
    std::cout << "\n\n";
    starTriangle(n);
    std::cout << "\n\n";
    numTriangle(n);
    std::cout << "\n\n";
    alphaTriangle(n);
    std::cout << "\n\n";
    numTriangle2(n);
    std::cout << "\n\n";
    numTriangle3(n);
    std::cout << "\n\n";
    numTriangle4(n);
    std::cout << "\n\n";
    alphaTriangle2(n);
    std::cout << "\n\n";
    numTriangle5(n);
    std::cout << "\n\n";
    numTriangle6(n);
    std::cout << "\n\n";
    numPyramid(n);
    std::cout << "\n\n";
    numPyramid2(n);
    std::cout << "\n\n";
    hollowDimond(n);
    std::cout << "\n\n";
    starButterfly(n);
    return 0;
}

void numSquare(int num){
    for (int i = 1; i <= num; i++){
        for (int j = 1; j <= num; j++) {
            std::cout << j << ' ';
        }   
        std::cout << std::endl;
    }
}

void starSquare(int num){
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num; j++) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }
}


void alphaSquare(int num) {
    for (int i = 1; i <= num; i++){
        for (int j = 1; j <= num; j++) {
            std::cout << char(64+j) << " ";
        }
        std::cout << std::endl;
    }
}

void incSquare(int num) {
    int n = 1;
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= num; j++) {
            std::cout << std::setw(2) << n << " ";
            n++;
        }
        std::cout << std::endl;
    }
}

void starTriangle(int num) {
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= i; j++){
            std::cout << "* ";
        }
        std::cout << std::endl;
    }
}

void numTriangle(int num) {
    for(int i = 1; i <= num; i++) {
        for(int j = 1; j<= i; j++){
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }
}

void alphaTriangle(int num) {
    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= i; j++) {
            std::cout << char(64+i) << " ";
        }
        std::cout << std::endl;
    }
}

void numTriangle2(int num ){
    for(int i = 1; i <= num; i++) {
        for(int j = 1; j <= i; j++){
            std::cout << j << " ";
        }
        std::cout << std::endl;
    }
}

void numTriangle3(int num) {
    for(int i = 1; i <= num; i++) {
        for(int j = i; j >= 1; j--) {
            std::cout << j << " ";
        }
        std::cout << std::endl;
    }
}

void numTriangle4(int num) {
    int n = 1;
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++) {
            std::cout << std::setw(2) << n << ' ';
            n++;
        }
        std::cout << std::endl;
    }
}

void alphaTriangle2(int num) {
    char ch = 'A';
    for(int i = 1; i <= num; i++){
        for(int j = 1; j <= i; j++){
            std::cout << ch << ' ';
            ch++;
        }
        std::cout << std::endl;
    }
}

void numTriangle5(int num) {
    for(int i = 1; i <= num; i++) {
        for(int j = 1; j <= num; j++) {
            if (j < i) std::cout << "  ";
            else std::cout << i << " ";
        }
        std::cout << std::endl;
    }
}

void numTriangle6(int num) {
    for(int i = 1; i <= num; i++) {
        for(int j = 1; j <= num; j++) {
            if (j < i) std::cout << " ";
            else std::cout << i << " ";
        }
        std::cout << std::endl;
    }
}

void numPyramid(int num) {
    int noc;
    for(int i = 1; i <= num; i++){
        noc = 1;
        for(int k = i; k < num; k++) std::cout << "  ";
        for(int j = 1; j < i*2; j++){
            if (j >= i){
                std::cout << noc << " ";
                noc--;
            } else {
                std::cout << noc << " ";
                noc++;
            }
        }
        std::cout << std::endl;
    }
}

void numPyramid2(int num) {
    int noc;
    int ncr = 1;
    for(int i = 1; i < num*2; i++){
        noc = 1;
        for(int k = ncr; k < num; k++) std::cout << "  ";
        for(int j = 1; j < ncr*2; j++){
            if (j >= ncr){
                std::cout << noc << " ";
                noc--;
            } else {
                std::cout << noc << " ";
                noc++;
            }
        }
        if (i < num) {
            ncr++;
        } else {
            ncr--;
        }
        std::cout << std::endl;
    }
}

void hollowDimond(int num) {
    int ncr = 1;
    for (int i = 1; i <= num*2; i++){
        for (int k = ncr; k < num; k++) std::cout << "  ";
        for (int j = 1; j < ncr*2; j++) {
            if (j == 1 || j+1 == ncr*2) std::cout << "* ";
            else std::cout << "  ";
        }
        if (i < num) ncr++;
        else ncr--;
        std::cout << std::endl;

    }
}

void starButterfly(int num) {
    int noc = 1;
    int ncr = num*2;
    for(int i = 1; i < num*2; i++) {
        for(int j = 1; j < num*2; j++) {
            if(j <= noc || j+1 >= ncr) std::cout << "* ";
            else std::cout << "  ";
        }
        if (i < num){
            noc++;
            ncr--;
        } else {
            noc--;
            ncr++;
        }
        std::cout << std::endl;
    }
}