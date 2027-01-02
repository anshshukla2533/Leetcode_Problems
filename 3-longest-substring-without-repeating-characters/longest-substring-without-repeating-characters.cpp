class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>mp;
        int ans=0;
        int left=0;
        for(int right=0;right<s.size();right++){
            while(mp[s[right]]>0){
                mp[s[left]]--;
                left++;
            }
           
           
            mp[s[right]]++;
             int len=right-left+1;
             ans=max(ans,len);
            

        }
        return ans;
    }
};