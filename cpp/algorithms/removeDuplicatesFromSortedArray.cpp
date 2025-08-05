#include <iostream>
#include <vector>

int removeDuplicates(std::vector<int>& nums);

int main(){
    
    std::vector<int> arr = { -1, 2, 2, 2, 2, 3, 3, 4, 4, 5, 5, 5, 7, 8 ,11, 11, 12, 12, 13, 13, 17 };
    int target = 13;

    std::vector<int> array = { 11, 16, 23, 38, -1, 2, 4, 6, 10 };
    int targette = 6;
    std::cout << removeDuplicates(arr) << std::endl ; 
    return 0;
}

int removeDuplicates(std::vector<int>& nums) {
    int i = 1, j = 1, n = nums.size() - 1;
    while (j <= n){
        if(nums[j] != nums[j-1]){
            nums[i] = nums[j];
            i++;
        }
        j++;
    }
    for(int k = 0; k < i; k++){
        std::cout << nums[k] << " ";
    }
    return i;
}