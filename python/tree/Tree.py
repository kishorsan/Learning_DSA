class Node:
    def __init__(self, data):
        self.left = None 
        self.right = None
        self.val = data

class BinaryTree:
    def __init__(self):
        self.root = None

    def insert(self, data):
        if not self.root:
            self.root = Node(data)
            return
        
        queue = [self.root]
        while queue:
            node = queue.pop(0)
            if not node.left:
                node.left = Node(data)
                return
            if not node.right:
                node.right = Node(data)
                return
            queue.append(node.left)
            queue.append(node.right)
            

    def print_tree(self):
        def inorder(node):
            if node:
                inorder(node.left)
                print(node.val, end=' ')
                inorder(node.right)
        inorder(self.root)
        print()
        
b1 = BinaryTree()
for i in range(1,11):
    b1.insert(i)

b1.print_tree()



