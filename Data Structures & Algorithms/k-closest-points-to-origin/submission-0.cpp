class Solution {
public:
    std::priority_queue<std::tuple<double, int, int>> max_heap; 
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        for (const auto& point : points) {
            auto p = std::tuple<double, int, int>{dist(point[0], point[1]), point[0], point[1]};
            max_heap.push(p);
        }
        while (max_heap.size() > k) {
            max_heap.pop();
        }
        std::vector<std::vector<int>> out;
        while (!max_heap.empty() && out.size() < k) {
            auto p = max_heap.top();
            out.push_back(std::vector<int>{std::get<1>(p), std::get<2>(p)});
            max_heap.pop();
        }
        return out;
    }

    double dist(double x, double y) {
        return std::sqrt(x * x + y * y);
    }
};
