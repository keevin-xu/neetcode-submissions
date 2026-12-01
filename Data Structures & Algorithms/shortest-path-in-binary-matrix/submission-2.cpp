class Solution {
public:
    int dj[8] = {-1, -1, -1, 0, 1, 1, 1, 0};
    int di[8] = {1, 0, -1, -1, -1, 0, 1, 1};
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int length = 1;
        std::queue<std::tuple<int, int>> q;
        q.push(std::tuple<int, int>{0, 0});
        while (!q.empty()) {
            //qsize important because otherwise loop would evaluate
            //q.size() on every iteration
            int qsize = q.size();
            for (size_t i = 0; i < qsize; i++) {
                int curri = std::get<0>(q.front());
                int currj = std::get<1>(q.front());
                q.pop();
                if (curri >= 0 && curri < grid.size() && currj >= 0 && currj < grid[0].size() && grid[curri][currj] == 0) {
                    grid[curri][currj] = 2;
                    for (int j = 0; j < 8; j++) {
                        int newi = curri + di[j];
                        int newj = currj + dj[j];
                        q.push(std::tuple<int, int>{newi, newj});
                    }
                }
            }
            if (grid[grid.size() - 1][grid[0].size() - 1] == 2) {
                return length;
            }
            length += 1;
        }
        return -1;
    }
};