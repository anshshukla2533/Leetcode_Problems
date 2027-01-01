class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=INT_MIN;
        int mini=prices[0];
        for(int it:prices){
            mini=min(mini,it);
            ans=max(ans,it-mini);
        }
        return ans;
    }
};