def main():
    aNum = int(input("Enter a number : "))
    print(sumOfNum(aNum))

def sumOfNum(num):
    if num <= 0:
        return num
    return num%10 + sumOfNum(num//10)

if __name__ == '__main__':
    main()
    