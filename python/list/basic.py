# Mutable, ordered, accessable useing indexes, and can store duplicate values
l1 = ['apple', 'orange', 'pineapple', 'watermelon', 'sugercane', 'apple']
print(l1)
print(l1[0])
print(l1[3])
# len() - to find the length of the list
print(len(l1))
# can be of any data type and also can store any datatype
l2 = [1,2,3,4,5]
l3 = [True, False, 9.0 , 500]
# type() - gives out of datatype of data's
print(type(l3))
l4 = list(('apple', 'angle', 'anglee')) # absolutely need two braces
print(l4)

# access list items using indexes both positive and negative
print(l1[1], l1[-1])
# slicing
print(l1[2:5])

# insert() used to insert elements at the particular indexes

l1.insert(1,'banana') # syntax list_name.insert(index, value)
print(l1)

# append() used to append elements at the end of the lists

l1.append('melon') # syntax list_name.append(value)
print(l1)

# extend() used to extend the list with other list
l2.extend(l3) # list_name1.extend(list_name2)
print(l2)

# remove() used to remove the first found element in the list in value

l2.remove(2) # syntax list_name.remove(value)
print(l2)

# pop() used to pop elements at the end or at the particular index
l2.pop(1)
l2.pop()
print(l2)

# del used to delete the element inside the index

del l1[3]
print(l1)  # deleted the pineapple

l3.clear()
print(l3) # clears all lements of the list

# list comprehention 
l5 = [i for i in range(1,10)]
print(l5)

# sort() used to sort elements in ascending order 
l1.sort()
print(l1)

#  sort() - sort in ascending order != sort(reverse=True) to sort in descending order


def myfunc(n):
  return abs(n - 50)

thislist = [100, 50, 65, 82, 23]
thislist.sort(key = myfunc)
print(thislist)


# syntax: sort(key = function_name) can be used to find the closet value to the original like in above function
#         sort(key = str.lower())  Can be used indispensably

# reverse() used to reverse the current list elements placements

l2.reverse()
print(l2)


# can copy a list in 3 methods using l1 = l2.copy() or l1 = l2[:] or l1 = list(l2)
