class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<int>on(101,0);
        for(auto it:bulbs){
            if(on[it]==0){
              on[it]=1;
            }else{
                on[it]=0;
            }

        }
        for(int i=1;i<=100;i++){
            if(on[i]==1)ans.push_back(i);
        }
        return ans;
    }
};