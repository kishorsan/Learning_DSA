# Basic level 

class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


n1 = Node(1)
head = n1
n2 = Node(2)
n1.next = n2
n3 = Node(3)
n2.next = n3

def traversal():
    curr = head
    while True:
        if curr.next is not None:
            print(curr.data, end='->')
            curr = curr.next
        else:
            print(curr.data)
            print("All data from linked list is printed")
            break
traversal()
