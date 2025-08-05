def gcd(a,b):
    if a < b:
        n = (b+1)//2
    else:
        n = a
    
    for i in range(1, n+1):
        if a%i == 0 and b%i == 0:
            g = i
    return g


print(gcd(22, 11))