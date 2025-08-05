def main():
    num = int(input("Enter a number: "))
    print(even(num))
    print(evenBitwise(num))
    print(evenBitwiseShift(num))

def even(num):  # Modulas method
    return num%2 == 0

def evenBitwise(num): # Bitwise & method
    return num&1 == 0

def evenBitwiseShift(num): # Even Right shift and Left shit Method
    return num == (num>>1) << 1


if __name__ == '__main__':
    main()