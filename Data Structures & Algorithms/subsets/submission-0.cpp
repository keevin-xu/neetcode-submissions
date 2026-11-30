class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        std::vector<vector<int>> out;
        std::vector<int> state;
        backtrack(nums, out, state, 0);
        return out;
    }

    void backtrack(const vector<int>& nums, std::vector<vector<int>>& out, std::vector<int>& state, int idx) {
        if (idx == nums.size()) {
            out.push_back(state);
            return;
        }
        backtrack(nums, out, state, idx + 1);
        state.push_back(nums[idx]);
        backtrack(nums, out, state, idx + 1);
        state.pop_back();
    }
};
