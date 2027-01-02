class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>mp;
        int ans=0;
        int left=0;
        for(int right=0;right<s.size();right++){
            char ch=s[right];
            while(mp.count(ch) && mp[ch]>=left){
                left=mp[ch]+1;
                
            }
            mp[s[right]]=right;
             int len=right-left+1;
             ans=max(ans,len);
            

        }
        return ans;
    }
};