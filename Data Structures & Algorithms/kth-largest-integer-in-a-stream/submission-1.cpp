class KthLargest {
public:
    std::priority_queue<int> min_heap;
    int k;
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (const auto& i : nums) {
            min_heap.push(i *  -1);
        }
        while (min_heap.size() > k) {
            min_heap.pop();
        }
    }
    
    int add(int val) {
        min_heap.push(val * -1);
        if (min_heap.size() > k) {
            min_heap.pop();
        }
        return min_heap.top() * -1;
    }
};
