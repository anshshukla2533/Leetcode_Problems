class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = nums[0];
        int curMax = nums[0], maxSum = nums[0];
        int curMin = nums[0], minSum = nums[0];

        for (int i = 1; i < (int)nums.size(); i++) {
            int x = nums[i];
            total += x;
            curMax = max(x, curMax + x);
            maxSum = max(maxSum, curMax);
            curMin = min(x, curMin + x);
            minSum = min(minSum, curMin);
        }

        if (maxSum < 0) return maxSum;
        return max(maxSum, total - minSum);
    }
};