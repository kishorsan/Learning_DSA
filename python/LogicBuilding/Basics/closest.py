def main():
    num = int(input("Enter a number : "))
    div = int(input("Enter the NUMBER :-> "))
    out = found(num, div)
    print(f"Closest number to {num} divisible by {div} is {out}")

def found(num, div):
    temp = num
    while True:
        num -= 1
        if num%div == 0:
            return num
        temp += 1
        if temp%div == 0:
            return temp
        
if __name__ == '__main__':
    main()