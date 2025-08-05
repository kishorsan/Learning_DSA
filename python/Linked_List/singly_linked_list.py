class Node:
    def __init__(self, data):
        self.data = data
        self.next = None

class LinkedList:
    def __init__(self):
        self.head = None
    
    def insert_tail(self, data):
        if (self.head is None): self.insert_head(data)
        else:
            temp = self.head
            while temp.next != None:
                temp = temp.next
            temp.next = Node(data)
        
    def insert_head(self, data):
        newNode = Node(data)
        if self.head != None:
            newNode.next = self.head
        self.head = newNode

    def printList(self):
        temp = self.head
        while temp.next is not None:
            print(temp.data, end=' -> ')
            temp = temp.next
        print(temp.data)

    def delete_head(self):
        temp = self.head
        if self.head != None:
            self.head = self.head.next
            temp.next = None
        return temp
    
    def delete_tail(self):
        temp = self.head
        if self.head != None:
            if self.head.next is None:
                self.head = None
            else:
                while temp.next.next is not None:
                    temp = temp.next
                temp.next, temp = None, temp.next
        return temp
    
    def isEmpty(self):
        return self.head is None
    
    def reverse(self):
        prev = None
        current = self.head

        while current:
            next_node = current.next
            current.next = prev
            prev = current
            current = next_node

        self.head = prev

def main():
    A = LinkedList()
    print("Inserting 10 at head")
    A.insert_head(10)
    print("Inserting 0 at head")
    A.insert_head(0)
    print("\nPrint List: ")
    A.printList()
    print("Inserting 100 at Tail")
    A.insert_tail(100)
    print("Inserting 1000 at Tail")
    A.insert_tail(1000)
    print("\nPrint List: ")
    A.printList()
    print("Reverse List")
    A.reverse()
    print("\nPrint List: ")
    A.printList()
    print("Delete head")
    A.delete_head()
    print("Delete tail")
    A.delete_tail()
    print("\nPrint List: ")
    A.printList()


if __name__ == '__main__':
    main()
