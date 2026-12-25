class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        unordered_map<char, int> mp;
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            if (mp.find(s[i]) != mp.end()) {
                ans += 1LL * (i - mp[s[i]]) * (n - i);
            } else {
                ans += 1LL * (i + 1) * (n - i);
            }
            mp[s[i]] = i;
        }
        return ans;
    }
};