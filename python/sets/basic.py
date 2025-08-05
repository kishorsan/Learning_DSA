s1 = {1,2,3,4, True}
print(s1)

s2 = {2,3,4,5,5,4,3,0,False}
print(s2)

s1.add('apple') # adds elements onto the s1 set
print(s1)

s1.update(s2)

print(s1) # s1 will be updated with the valeus stored in the set s2
print(s2)


# remove()

s1.remove(1) # will raise error if the element not found
s1.discard(9) # will not raise error if element not found

s1.pop() # pop() used to pop a random element off of the set
print(s1) 

s2.clear() # used to clear off the set
print(s2)

s3 = {'apple', 'pineapple', 'watermelon', 'muskmelon', 'blueberry', 'banana'}

# union(), update(), intersection(), difference(), symmetric_difference()

# union() == | - can be used to merge two sets 
# update() - used to merge two sets into one set

s4 = s1 | s3
print(s4)

s5 = s1.union(s3)
print(s5)


# intersection() == & - used to find the common elements in both the elements

s6 = s1.intersection(s3)
print(s6)

# intersection_update() - used to update the first set to the intersecting element

# difference() == -  used to find the non identical elements of both sets
s7 = s1.difference(s3)
print(s7)
# difference_update() - used to update the value of a set to the differnce elements

# symmetric_difference() == ^ - used to keep only the independed elements off of both the lists
s8 = s1.symmetric_difference(s5)
print(s8)

set1 = {"apple", "banana", "cherry"}
set2 = {"google", "microsoft", "apple"}

set3 = set1.symmetric_difference(set2)

print(set3)

'''
isdisjoint()	 	Returns whether two sets have a intersection or not

issubset()	    <=	Returns whether another set contains this set or not
 	            <	Returns whether all items in this set is present in other, specified set(s)

issuperset()	>=	Returns whether this set contains another set or not
 	            >	Returns whether all items in other, specified set(s) is present in this set

'''