from tree_tutorial import TreeNode

# Binary Search Tree

#       5
#     1    8
#  -1  3  7  9

A = TreeNode(5)
B = TreeNode(1)
C = TreeNode(-1)
D = TreeNode(3)
E = TreeNode(8)
F = TreeNode(7)
G = TreeNode(9)

A.left, A.right = B, E
B.left, B.right = C, D
E.left, E.right = F, G

def pre_order_search(node, target):
    if not node:
        return False
    
    if node.val == target:
        return True

    if node.val > target:
        return pre_order_search(node.left, target)
    else:
        return pre_order_search(node.right, target)
    
print(pre_order_search(A, 1))
