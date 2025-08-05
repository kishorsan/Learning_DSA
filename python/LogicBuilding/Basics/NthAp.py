def main():
    n1 = int(input("Enter first number : "))
    n2 = int(input("Enter second number : "))
    N = int(input("Enter the nth value : "))
    print(f"Nth Ap is {APSeries(n1,n2,N)}")

    pass

def APSeries(a,b,n):
    return a + ( n - 1) * (b - a)

if __name__ == '__main__':
    main()