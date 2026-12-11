class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m=s.size();
        int n=sub.size();
        unordered_map<char,unordered_set<char>>mp;
        for(auto it:mappings){
            char from=it[0];
            char to=it[1];
            mp[from].insert(to);
        }
        for(int i=0;i<=m-n;i++){
            bool fnd=true;
            for(int j=0;j<n;j++){
                int c1=sub[j];
                int c2=s[i+j];
                if(c1!=c2 && !mp[c1].count(c2)){
                    fnd=false;
                    break;
                }
            }
            if(fnd)return true;
        }
           return false;
    }
};