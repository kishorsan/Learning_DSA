def main():
    aNum = int(input("Enter a number : "))
    print(sumN(aNum))
    print(sumNum(aNum))

def sumN(num):
    if num <= 0:
        return num
    return num + sumN(num - 1)

def sumNum(num):
    return num * (num + 1) / 2

if __name__ == '__main__':
    main()