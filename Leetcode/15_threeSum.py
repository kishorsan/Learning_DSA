class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        one, two, three = 0, 1, len(nums) - 1
        outputArr = []
        while one < two < three:
            sum = nums[one] + nums[two] + nums[three]
            arr = [nums[one], nums[two], nums[three]]
            arr = arr.sort()
            if sum == 0 and arr not in outputArr:
                outputArr.append(arr)
            two += 1
            if two == three:
                one += 1
                two = one + 1
        
        one, two, three = 0, len(nums) - 2, len(nums) - 1
        while one < two < three:
            sum = nums[one] + nums[two] + nums[three]
            arr = [nums[one], nums[two], nums[three]]
            arr = sorted(arr)
            # print(arr)
            if sum == 0 and arr not in outputArr:
                outputArr.append(arr)
            two -= 1
            if two == one:
                three -= 1
                two = three - 1

        return outputArr
    
    def threeSumm(self, nums: list[int]) -> list[list[int]]:
        one, three = 0, len(nums) - 1
        pre = one
        outputArr = []
        while one < three:
            for two in range(one+1, three):
                sum = nums[one] + nums[two] + nums[three]
                arr = sorted([nums[one], nums[two], nums[three]])
                # arr = [nums[one], nums[two], nums[three]]
                # print(arr)
                if sum == 0 and arr not in outputArr:
                    outputArr.append(arr)
            one += 1
            if one == three:
                three -= 1
                one = pre + 1
                pre = one
        
        one, three = 0, len(nums) - 1
        pre = three
        while one < three:
            for two in range(one+1, three):
                sum = nums[one] + nums[two] + nums[three]
                arr = sorted([nums[one], nums[two], nums[three]])
                # arr = [nums[one], nums[two], nums[three]]
                if sum == 0 and arr not in outputArr:
                    outputArr.append(arr)
            three -= 1
            if one == three:
                one += 1
                three = pre - 1
                pre = three


        return outputArr
    
def main():
    array = list(map(int, input().split()))
    s1 = Solution()
    print(s1.threeSum(array))
    print(s1.threeSumm(array))

if __name__ == '__main__':
    main()