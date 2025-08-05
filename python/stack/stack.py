'''stack = []

stack.append('a')
stack.append('b')
stack.append('c')

print("Initial stack: ", stack)

print("Elements popped from stack:")
print(stack.pop())
print(stack.pop())
print(stack.pop())

print("Stack after all elements are popped: ", stack)

'''

class Stack:
    def __init__(self):
        self.stack = []
    
    def push(self, element):
        self.stack.append(element)
    
    def pop(self):
        return self.stack.pop()

    def find_min(self):
        return min(self.stack)
    
s1 = Stack()
for i in range(1,10):
    s1.push(i)

