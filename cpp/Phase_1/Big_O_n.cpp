#include <iostream>
#include <vector>
// How does the runtime of this function grow ?
// Big O notaion and Time complexity - linear time complexity O(n)
int find_sum(std::vector<int> arr);

int main() {
    std::vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    int sum;
    sum = find_sum(arr);
    std::cout << "Sum of array is: " << sum << "\n";
    return 0;
}

int find_sum(std::vector<int> arr) {
    int sum = 0;
    for (int i: arr){
        sum += i;
    }
    return sum;
}