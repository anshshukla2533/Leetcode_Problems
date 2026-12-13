class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a=0,b=0;
        for(auto it:nums){
            it=abs(it);
            if(it>a){
                b=a;
                a=it;
            }else if(it>b){
                b=it;
            }
        }
        return a*b*1e5;
    }
};