class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=nums[0];
        int cs=nums[0];
        int beststart=0;
        int bestend=0;
        int temp=0;
        for(int  i=1;i<nums.size();i++){
            if(cs<0){
                cs=0;
                temp=i;
                
            }
    
            cs+=nums[i];
            if(cs>ans){
                ans=cs;
                beststart=temp;
                bestend=i;

            }
        }
        cout << beststart << " " << bestend << endl;
        return ans;
    }
};