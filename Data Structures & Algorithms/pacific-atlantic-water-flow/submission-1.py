class Solution:
    def __init__(self):
        self.dr = [0, 0, -1, 1]
        self.dc = [-1, 1, 0, 0]
    def pacificAtlantic(self, heights: List[List[int]]) -> List[List[int]]:
        ret = []
        pacific = set()
        atlantic = set()
        def dfs(i, j, s):
            seen = set()
            stk = []
            stk.append((i,j))
            while stk:
                curr = stk.pop()
                r = curr[0]
                c = curr[1]
                s.add(curr)
                seen.add(curr)
                for k in range(4):
                    nr = r + self.dr[k]
                    nc = c + self.dc[k]
                    if (nr >= 0 and nr < len(heights) and nc >= 0 and nc < len(heights[0]) and heights[nr][nc] >= heights[r][c] and (nr, nc) not in seen):
                        stk.append((nr, nc))
        
        # call traversal over pacific and atlantic oceans
        for i in range(len(heights)):
            dfs(i, 0, pacific)
            dfs(i, len(heights[0]) - 1, atlantic)
        for i in range(len(heights[0])):
            dfs(0, i, pacific)
            dfs(len(heights) - 1, i, atlantic)
        # final scan over all cells
        for i in range(len(heights)):
            for j in range(len(heights[0])):
                if (i,j) in pacific and (i,j) in atlantic:
                    ret.append([i, j])
        return ret