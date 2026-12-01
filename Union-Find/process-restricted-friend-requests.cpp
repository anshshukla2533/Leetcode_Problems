class Solution {
public:
       vector<int>parents;
       vector<int>ranks;
       int findparent(int node){
        if(node==parents[node]){
            return node;
        }
        return parents[node]=findparent(parents[node]);

       }

    void unions(int u, int v) {
    int x = findparent(u);
    int y = findparent(v);
    if (x == y) return;

    if (ranks[x] > ranks[y]) {
        parents[y] = x;
        ranks[x] += ranks[y];
    } else {
        parents[x] = y;
        ranks[y] += ranks[x];
    }
}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parents.resize(n+1,0);
        ranks.resize(n+1,1);
        for (int i = 0; i < n; i++) { 
            parents[i] = i;
        }
        vector<bool>result;
        
        for(auto it:requests){
            int u=it[0];
            int v=it[1];
            int x=findparent(u);
            int y=findparent(v);
            bool canbe=true;
            for(auto its:restrictions){
               
               if ((findparent(its[0]) == x && findparent(its[1]) == y) || (findparent(its[0]) == y && findparent(its[1]) == x)) { canbe=false;
                break;
               }
               
            }
            if(canbe){
                result.push_back(true);
                unions(u,v);
            }else{
                result.push_back(false);
            }
           
            
        }
        return result;
    }
};