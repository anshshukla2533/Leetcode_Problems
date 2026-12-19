class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
      int i=0;
           int n=s.size();
       for(string wd:words){
         
        for(char ch:wd){
       
            if (i == n || ch != s[i]) {
                    return false;
                }
                i++;
           
        }
         if(i==n)return true;
        
       } 
       return false;
    }
};