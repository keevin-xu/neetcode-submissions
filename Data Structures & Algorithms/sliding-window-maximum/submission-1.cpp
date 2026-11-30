class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        std::deque<int> deq;
        std::vector<int> out;
        for (size_t i = 0; i < nums.size(); i++) {
            if (!deq.empty() && deq.front() <= (int)i - k) {
                deq.pop_front();
            }
            while (!deq.empty() && nums[deq.back()] < nums[i]) {
                deq.pop_back();
            }
            deq.push_back(i);
            if (i + 1 >= k) {
                out.push_back(nums[deq.front()]);
            }
        }
        return out;
    }
};
