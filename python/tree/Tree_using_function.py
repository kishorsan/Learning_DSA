from collections import deque

def addEdge(x, y, adj):
    adj[x].append(y)
    adj[y].append(x)

def printParents(node, adj, parent):
    if parent == 0:
        print("{}->Root".format(node))
    else:
        print("{}->{}".format(node, parent))

    for cur in adj[node]:
        if cur != parent:
            printParents(cur, adj, node)


def printChildren(Root, adj):
    q = deque()
    q.append(Root)

    vis = [0]*len(adj)
    
    pass