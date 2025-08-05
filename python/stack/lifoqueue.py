from queue import LifoQueue


stack = LifoQueue(maxsize=3)  # if maxSize is not given properly then the program execution will stop midway, never use LifoQueue
# If MaxSize is not known or given !!!!

print(stack.qsize())

stack.put('a')
stack.put('b')
stack.put('c')

print("Full : ", stack.full())
print("Size : ", stack.qsize())

print("ELements popped from the stack: ")
print(stack.get())
print(stack.get())
print(stack.get())

print("Empty : ", stack.empty())



