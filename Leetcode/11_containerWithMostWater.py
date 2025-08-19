class Solution:
    def maxArea(self, height: list[int]) -> int:
        output = 0
        max, curr = 0, 0
        n = len(height)
        for i in range(n-1):
            for j in range(i+1, n):
                dist = height[i] if height[i] < height[j] else height[j]
                curr = (j-i) * dist
                # print(i,j,height[i],height[j],curr)
                if curr >= max:
                    max = curr
        return max
    
    # Two pointer approach
    def maxAreaa(self, height: list[int]) -> int:
        max_area = 0
        left, right = 0, len(height) - 1
        while left < right:
            min_height = height[right] if height[right] < height[left] else height[left]
            width_total = (right - left) * min_height
            max_area = max_area if max_area >= width_total else width_total
            if height[left] < height[right]:
                left += 1
            else:
                right -= 1
        return max_area

def main():
    array = list(map(int, input().split()))
    s1 = Solution()
    print(s1.maxArea(array))
    print(s1.maxAreaa(array))

if __name__ == '__main__':
    main()