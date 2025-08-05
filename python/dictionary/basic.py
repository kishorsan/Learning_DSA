d1 = {1:1, 2:4, 3:9, 4:16}
print(d1)

print(d1.get(9))
print(d1.keys())
print(d1.values())

# clear() - clears the dictionary off of all the items
# copy() - helps copy the items of a dictionary into another dictonary
# fromkeys() - Returns a dictionary with the specified keys and value 
# get() - helps us get the value for a key or gives None if the key not found
# items() - helps get items() of the dictionary
# keys() - helps get the keys of the dictionary
# pop() - pops the dictionary items using the key value
# popitem() - pops the last items in the dictionary
# setdefault() - sets a default value for non existing dict values
# update() - updates the existing valus of a key
# values() - outputs a values tuple to be used or printed out

d2 = d1.fromkeys(d1)
print(d2)
d3 = { f'{5}x{i}': 5*i for i in range(1,11)}
print(d3)

for i in range(1,11):
    print("{:} x {:<2} = {:<2}".format(5,i,5*i))

