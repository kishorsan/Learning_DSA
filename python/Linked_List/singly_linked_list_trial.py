class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None
        self.list = []
        self.tail = None

    def addNode(self, data):
        node = Node(data)
        if self.head:
            self.tail.next = node
            self.tail = node
        else:
            self.head = node
            self.tail = node
    
    def printList(self):
        head = self.head
        while head.next:
            print(head.data, end=' -> ')
            head = head.next
        print(head.data)

l1 = LinkedList()
for i in range(1, 11):
    l1.addNode(i)
l1.printList()
