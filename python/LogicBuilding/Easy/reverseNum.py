def main():
    aNum = int(input("Enter a number : "))
    N = length(aNum, count = 0)
    print(reverse(aNum, N-1))
    print(reverseNum(aNum, 0, 1))
    pass

def length(num, count):
    if num <= 0:
        return count
    return length(num//10, count + 1)
    

def reverse(num, N):
    if num <= 0:
        return num
    return (num%10)*(10**N) + reverse(num//10, N - 1)

def reverseNum(num, out, base):
    if num > 0:
        reverseNum(num//10, out, base)
        out += num%10 * base
        base *= 10

if __name__ == '__main__':
    main()