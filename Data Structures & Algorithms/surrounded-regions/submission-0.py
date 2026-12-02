from collections import deque
class Solution:
    def __init__(self):
        self.dc = [-1, 1, 0, 0]
        self.dr = [0, 0, -1, 1]
    def solve(self, board: List[List[str]]) -> None:
        def dfs(i, j, ch):
            s = []
            s.append((i,j))
            while s:
                curr = s.pop()
                r = curr[0]
                c = curr[1]
                if (r >= 0 and r < len(board) and c >= 0 and c < len(board[0]) and board[r][c] == "O"):
                    board[r][c] = ch
                    for i in range(4):
                        s.append((r + self.dr[i], c + self.dc[i]))
        # mark unsurrounded Os with sentinal "A"
        for i in range(len(board)):
            if (board[i][0] == "O"):
                dfs(i, 0, "A")
            if (board[i][len(board[0]) - 1] == "O"):
                dfs(i, len(board[0]) - 1, "A")
        for i in range(len(board[0])):
            if (board[0][i] == "O"):
                dfs(0, i, "A")
            if (board[len(board) - 1][i] == "O"):
                dfs(len(board) - 1, i, "A")
        # bfs and mark surrounded regions as X
        for i in range(len(board)):
            for j in range(len(board[0])):
                if board[i][j] == "O":
                    dfs(i, j, "X")
        # unmark "A"
        for i in range(len(board)):
            for j in range(len(board[0])):
                if board[i][j] == "A":
                    board[i][j] = "O"
        return