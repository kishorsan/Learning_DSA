'''
How do we represent the board ?
n x n grid, number rows and columns from 0 to n - 1
    board[i][j] == 1 indicates queen at [i, j]
    board[i][j] == 0 indicated no queens 
we know there is only one queen per row
Single list board of length n with entries 0 to n-1
    board[i] == j : queen in row i, column j, i.e [i,j]
'''

arr = [0]*64
# implementation details [i,j] is free if
#  row[i] == col[j] == NWtoSE[j-i] == SWtoNE[i+j] == 0

# Add queen at [i,j]
# board[i] = j
# [row[i],col[j],NWtoSE[j-i],SWtoNE[i+j]] = [1,1,1,1]

# Remove queen at [i,j]
# board[i] = -1
# [row[i],col[j],NWtoSE[j-i],SWtoNE[i+j]] = [0,0,0,0]


# board['queen'] = j
# board['row'] = 1
# board['col'] = 1
# board['nwtose'][i] = 1
# board['swtone'][i] = 1

def initialize(board, n):
    for key in ['queen', 'row', 'col', 'nwtose', 'swtone']:
        board[key] = {}
    for i in range(n):
        board['queen'][i] = -1
        board['row'][i] = 0
        board['col'][i] = 0
    for i in range(-(n-1), n):
        board['nwtose'][i] = 0
    for i in range(2*n-1):
        board['swtone'][i] = 0

def printboard(board):
    for row in sorted(board['queen'].keys()):
        print((row,board['queen'][row])) 

def free(i, j, board):
    return (board['row'][i] == 0 and board['col'][j] == 0 and board['nwtose'] == 0 and board['swtone'] == 0)

def addqueen(i, j, board):
    board['queen'][i] = j
    board['row'][i] = 1
    board['col'][j] = 1
    board['nwtose'][j-i] = 1
    board['swtone'][j+i] = 1

def undoqueen(i, j, board):
    board['queen'][i] = -1
    board['row'][i] = 0
    board['col'][j] = 0
    board['nwtose'][j-i] = 0
    board['swtone'][j+i] = 0

def placequeen(i, board):
    n = len(board['queen'].keys())
    for j in range(n):
        if free(i,j,board):
            addqueen(i,j,board)
            if i == n-1:
                return True
            else:
                extendsoln = placequeen(i+1, board)
            if extendsoln:
                return True
            else:
                undoqueen(i,j,board)
        else:
            return False
        
board = {}
n = int(input("How many queens ?  "))
initialize(board, n)
if not placequeen(0, board):
    printboard(board)