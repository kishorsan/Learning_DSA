def main():
    aNum = int(input("Enter a number : "))
    anNum = int(input("Enter another number : "))
    aNum, anNum = swap(aNum,anNum)
    print(aNum, anNum)
    

def swap(a,b):
    return b, a

if __name__ == '__main__':
    main()