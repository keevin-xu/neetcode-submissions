class Solution {
public:
    static constexpr int SIZE = 10000;
    int COLS;
    int ROWS;
    int dr[4] = {1, -1, 0, 0};
    int dc[4] = {0, 0, -1, 1};
    int numIslands(vector<vector<char>>& grid) {
        ROWS = grid.size();
        COLS = grid[0].size();
        int setArr[SIZE] = {0};
        int count = 0;

        for (size_t i = 0; i < grid.size(); i++) {
            for (size_t j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1' && setArr[i * COLS + j] == 0) {
                    count++;
                    dfs(setArr, i, j, grid);
                }
            }
        }
        return count;
    }
    void dfs(int setArr[], int i, int j, vector<vector<char>>& grid) {
        int stk[SIZE] = {0};
        int pos = 0;
        stk[0] = i * COLS + j;
        while (pos > -1) {
            setArr[stk[pos]] = 1;
            int curri = stk[pos] / COLS;
            int currc = stk[pos] % COLS;
            pos--;
            for (int i = 0; i < 4; i++) {
                int newi = curri + dr[i];
                int newc = currc + dc[i];
                if (newi >= 0 && newi < ROWS && newc >= 0 && newc < COLS && grid[newi][newc] == '1' && setArr[newi * COLS + newc] == 0) {
                    pos++;
                    stk[pos] = newi * COLS + newc;
                }
            }
        }
    }
};
