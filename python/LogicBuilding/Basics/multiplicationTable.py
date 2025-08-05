def main():
    aNum = int(input("Enter a number : "))
    table(aNum)
    pass


def table(num):
    i = 1
    while i <= 10:
        print(f"{num:02} * {i:02} = {num*i:02} ")
        i += 1
    return

if __name__ == '__main__':
    main()