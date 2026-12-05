class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string ans="";
        for(auto it:s){
            int diff = abs(st.top() - it);
            if(!st.empty() && (diff==1 || diff==25)){
                st.pop();
                continue;
            }
            st.push(it);
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
         reverse(ans.begin(),ans.end());
         return ans;
    }
};