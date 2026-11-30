class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        std::deque<int> deq;
        std::vector<int> out;
        deq.push_back(0);
        for (size_t i = 1; i < k; i++) {
            while (!deq.empty() && nums[deq.back()] < nums[i]) {
                deq.pop_back();
            }
            deq.push_back(i);
        }
        out.push_back(nums[deq.front()]);
        for (size_t i = k; i < nums.size(); i++) {
            if (deq.front() <= i - k) {
                deq.pop_front();
            }
            while (!deq.empty() && nums[deq.back()] < nums[i]) {
                deq.pop_back();
            }
            deq.push_back(i);
            out.push_back(nums[deq.front()]);
        }
        return out;
    }
};
