class Solution {
public:
    int cnt(vector<vector<int>>grid){
     int result=0;
     for(int i=1;i<grid.size();i++){
        for(int j=1;j<grid[0].size()-1;j++){
            if(grid[i][j] && grid[i-1][j]){
                grid[i][j]=min(grid[i-1][j-1],grid[i-1][j+1])+1;
                result+=grid[i][j]-1;
            }
        }
     }
     return result;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int ans=cnt(grid);
        reverse(grid.begin(),grid.end());
        ans+=cnt(grid);
        return ans;
    }
};