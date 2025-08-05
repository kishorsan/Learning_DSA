class Node:
    def __init__(self, value):
        self.value = value
        self.next = None

class Stack:
    def __init__(self):
        self.head = Node("head")
        self.size = 0
        self.lastRemoved = None

    def __str__(self):
        current = self.head.next
        out = ""
        while current:
            out += str(current.value) + " -> "
            current = current.next
        return out[:-3] # To remove the " -> " and make it look presentable
    
    def is_empty(self):
        return not self.size
    
    def get_size(self):
        return self.size
    
    def peek(self):
        if self.is_empty():
            return None
        return self.head.next.value
    
    def push(self, value):
        node = Node(value)
        node.next = self.head.next
        self.head.next = node
        self.size += 1

    def pop(self):
        if self.is_empty():
            raise Exception("Popping from Empty Stack!!!!!")
        remove = self.head.next
        self.head.next = remove.next
        self.size -= 1
        self.lastRemoved = remove
        return remove.value
    
    def recover(self):
        if self.lastRemoved is None:
            raise Exception("No elements to recover")
        self.lastRemoved.next = self.head.next
        self.head.next = self.lastRemoved
        self.size += 1
        self.lastRemoved = None
        
        
if __name__ == '__main__':
    stack = Stack()
    print(stack.is_empty())
    stack.push('a')
    stack.push(9)
    stack.push(199)
    stack.push('b')
    print("Stack : ", stack)
    for _ in range(stack.size):
        print(stack.pop())
    stack.recover()
    print("stack : ", stack)
