class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el=0,cnt=0;
        for(int it:nums){
            if(cnt==0){
                el=it;
                cnt=1;
            }
            else if(el==it)cnt++;
            else cnt--;
        }
        return el;
        
    }
};