t1 = ('apple', 'banana', 'pinaple', 'strawberry')
print(t1)

t2 = ('hello',)
print(type(t2)) # a tuple
t3 = ('hello')
print(type(t3)) # not a tuple

t4 = tuple(('banana', 1, 9.4, True, "a", 'raj'))
print(t4)


fruits = ("apple", "mango", "papaya", "pineapple", "cherry")

(green, *tropic, red) = fruits

# *tropic (the * used to helps it to act as an args) it can store multiple values

print(green)
print(tropic)
print(red)

# methods of tuple
print(t1.count('apple'))
print(t1.index('apple'))
