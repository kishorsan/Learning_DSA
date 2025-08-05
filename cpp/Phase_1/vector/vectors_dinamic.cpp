#include <iostream>
#include <vector>

int main() {
    int temp;
    std::vector<int> arr;
    while (true) {
        std::cin >> temp;
        if (temp == 00) break;
        arr.push_back(temp);
    }

    for (int num: arr) {
        std::cout << num << ' ';
    }

    return 0;
}