# Working
#  odd  ^  odd = Even   
#  even ^  odd = Odd
#  odd  ^ even = Odd
#  even ^ even = Even
# Time complexity is more It's O(m-n)

def main():
    first = int(input("Enter the first number: "))
    second = int(input("Enter the second number: "))
    if xor(first, second)%2 == 0:
        print("The XOR is Even")
    else:
        print("The XOR is Odd")
    pass

def xor(n,m):
    if n >= m:
        return n
    return n ^ xor(n+1,m)

if __name__ == '__main__':
    main()

