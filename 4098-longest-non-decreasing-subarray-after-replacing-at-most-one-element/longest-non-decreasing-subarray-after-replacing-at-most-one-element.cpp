class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = (int)nums.size();
        if (n <= 2) return n;

        vector<int> pref(n, 1), suf(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                pref[i] = pref[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                suf[i] = suf[i + 1] + 1;
            }
        }

        int ans = 1;
        for (int i = 0; i < n; i++) {
            ans = max({ans, pref[i], suf[i]});

            if (i > 0) {
                ans = max(ans, pref[i - 1] + 1);
            }
            if (i + 1 < n) {
                ans = max(ans, suf[i + 1] + 1);
            }
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, pref[i - 1] + 1 + suf[i + 1]);
            }
        }

        return ans;
    }
};