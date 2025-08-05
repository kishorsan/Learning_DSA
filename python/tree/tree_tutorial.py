# < https://www.youtube.com/watch?v=EPwWrs8OtfI >

class TreeNode:
    def __init__(self, val, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

    def __str__(self):
        return str(self.val)

'''
     1
  2     3
4  5  10
'''  

A = TreeNode(1)
B = TreeNode(2)
C = TreeNode(3)
D = TreeNode(4)
E = TreeNode(5)
F = TreeNode(10)

A.left = B
A.right = C
B.left = D
B.right = E
C.left = F


print(A)

def pre_order(node):
    if not node:
        return
    print(node,end=' ')
    pre_order(node.left)
    pre_order(node.right)

pre_order(A)
print()

def in_order(node):
    if not node:
        return
    in_order(node.left)
    print(node,end=' ')
    in_order(node.right)

in_order(A)
print()

def post_order(node):
    if not node:
        return
    post_order(node.left)
    post_order(node.right)
    print(node,end=' ')

post_order(A)
print()

def pre_order_iterative(node):
    stk = [node]

    while stk:
        node = stk.pop()
        print(node, end=' ')
        if node.right: stk.append(node.right)
        if node.left: stk.append(node.left)
    
pre_order_iterative(A)

print()
# def in_order_iterative(node):
#     stk = [node]

#     while stk:
#         node = stk.pop()
#         if node.left: stk.append(node.left)
#         if node.right: stk.append(node.right)
#         print(node, end=' ')

# in_order_iterative(A)


from collections import deque

def level_order(node):
    q = deque()
    q.append(node)
    print("Level order traversal! ")
    while q:
        node = q.popleft()
        print(node, end=' ')
        if node.left: q.append(node.left)
        if node.right: q.append(node.right)

level_order(A)


def search(node, target):
    if not node:
        return False
    
    if node.val == target:
        return True
    
    return search(node.left, target) or search(node.right, target)

print("\n"+str(search(A, 6)))

