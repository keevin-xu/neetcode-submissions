class Solution:
    def eraseOverlapIntervals(self, intervals: List[List[int]]) -> int:
        # dp[i] = max number of overlapping intervals from 0 to i.
        # to calc predecessor, use binary search.
        # no need to store list/hashmap for predecessors, just call the p[i] search when you are calcing for the specific dp[i].
        # return len intervals - dp[n]
        count = 0
        intervals.sort()
        if not intervals or len(intervals) == 1:
            return 0
        prev = intervals[0][1]
        for i in range(1, len(intervals)):
            curr = intervals[i]
            if curr[0] >= prev:
                prev = curr[1]
            else:
                count += 1
                prev = min(curr[1], prev)
        return count
