def bubble_sort(arr):
    N =len(arr)
    for i in range(N-1):
        for j in range(i,N):
            if arr[i] > arr[j]:
                arr[i], arr[j] = arr[j], arr[i]
    pass


def main():
    l1 = list(map(int, input().split()))
    bubble_sort(l1)
    print(l1)

if __name__ == '__main__':
    main()