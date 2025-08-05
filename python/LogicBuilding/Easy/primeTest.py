def main():
    num = int(input("Enter a number : "))
    print("Yes") if isPrime(num) else print("No")
    pass

def isPrime(num):
    if num <= 1:
        return False
    i = 2
    while i * i <= num:
        if num % i == 0:
            return False
        i += 1
    return True


if __name__ == '__main__':
    main()