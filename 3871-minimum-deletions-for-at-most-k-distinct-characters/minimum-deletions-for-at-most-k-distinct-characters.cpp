class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (auto it : s) {
            mp[it]++;
        }

        
        if (mp.size() <= k) return 0;
        vector<int> n;
        for (auto it = mp.begin(); it != mp.end(); it++) {
            n.push_back(it->second);
        }
        sort(n.begin(), n.end());

       
        int d = n.size() - k;
        int ans = 0;
        for (int i = 0; i < d; i++) {
            ans += n[i];
        }

        return ans;
    }
};