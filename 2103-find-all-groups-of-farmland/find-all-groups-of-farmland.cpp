class Solution {
public:
    
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int n=land.size();
        int m=land[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r1=i,c1=j;
                    int r2=i,c2=j;
                    while(r2+1<n && land[r2+1][j]==1)r2++;
                    while(c2+1<m && land[i][c2+1]==1)c2++;

                    for(int r=r1;r<=r2;r++){
                        for(int c=c1;c<=c2;c++){
                            land[r][c]=0;
                        }
                    }

                     ans.push_back({r1,c1,r2,c2});
                }
               
            }
        }
        return ans;
    }
};