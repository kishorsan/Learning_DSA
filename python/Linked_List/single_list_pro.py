class Node:
    def __init__(self, data):
        self.data = data
        self.next = None
    
    def print_list(self):
        while self.next is not None:
            print(self.data, end=' -> ')
            self = self.next
        print(self.data)

class LinkedList(Node):
    def __init__(self):
        self.head = None
    
    def insert(self, data):
        newNode = Node(data)
        if self.head:
            current = self.head
            while current.next:
                current = current.next
            current.next = newNode
        else:
            self.head = newNode

    def length(self):
        curr = self.head
        count = 0
        while curr:
            count += 1
            curr = curr.next
        return count
    
    def print_list(self):
        curr = self.head
        while curr:
            if curr.next:
                print(curr.data, end=' -> ')
                curr = curr.next
            else:
                print(curr.data)
                break
    
    
l1 = LinkedList()
l2 = LinkedList()
l3 = LinkedList()



def add_list(l3, l1, l2):
    while l1 or l2:
        total = 0
        if l1:
            total += l1.data
            l1 = l1.next
        if l2:
            total += l2.data
            l2 = l2.next
        l3.insert(total)

    
def put_data():
    for i in range(1, 11):
        l1.insert(i)

    for i in range(1, 14, 2):
        l2.insert(i)

    l1.print_list()
    l2.print_list()

    add_list(l3, l1.head, l2.head)
    l3.print_list()
    print("Length of the linked list is:",l1.length())
    # head = l3.head
    # n = int(input("Which one ?"))
    # n =  l3.length() - n
    # while n > 0:
    #     n -= 1
    #     head = head.next
    # print(head.data)
    
put_data()

def merge(l1, l2):
    # l3 = Node(0)
    # dum = l3
    # while l1 or l2:
    #     if l1 and l2 and l1.data > l2.data:
    #         l3.next = Node(l2.data)
    #         l2 = l2.next
    #         l3 = l3.next
    #     elif l1:
    #         l3.next = Node(l1.data)
    #         l1 = l1.next
    #         l3 = l3.next
    #     else:
    #         l3.next = Node(l2.data)
    #         l2 = l2.next
    #         l3 = l3.next
    # dum.next.print_list()
    
    pass
merge(l1.head,l2.head)


def swapp(l1):
    dummy = Node(0)
    dummy.next = l1
    curr = dummy
    while l1 and l1.next:
        # first = l1
        # second = l1.next

        # curr.next = second
        # first.next = second.next
        # second.next = first

        # curr = first
        # l1 = first.next
        first = l1
        second = l1.next

        curr.next = second
        first.next = second.next
        second.next = first

        curr = first
        l1 = first.next

    dummy.next.print_list()

    pass
# l1.print_list()
# l1.head.print_list()
swapp(l2.head)