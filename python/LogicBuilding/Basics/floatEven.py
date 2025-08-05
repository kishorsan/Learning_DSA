def main():
    aNum = input("Enter a number: ")
    if floatEven(aNum):
        print(f"The number {aNum} is Even")
    else:
        print(f"The number {aNum} is Odd")

    pass

def floatEven(num):
    N = len(num)

    afterDot = False
    for i in range(N-1,0,-1):
        
        if num[i] == 0 and not afterDot:
            continue
        
        if num[i] == '.':
            afterDot = True
            continue

        if int(num[i])%2 == 0:
            return True
        return False

    pass

if __name__ == '__main__':
    main()