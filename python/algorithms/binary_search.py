def create_list():
    l1 = list()
    while True:
        try:
            l1.append(int(input("Enter a number: ")))
        except:
            return l1
        
def binary_search(arr, target):
    start = 0
    end = len(arr) - 1
    while start <= end:
        mid = (start + end)//2
        if target == arr[mid]:
            return mid
        if target < arr[mid]:
            end = mid - 1
        if target > arr[mid]:
            start = mid + 1
    return -1

def main():
    l1 = list(map(int, input().split()))
    target = int(input("Enter the number you wish to find: "))
    out = binary_search(l1, target)
    print(f"{out}")

if __name__ == '__main__':
    main()
