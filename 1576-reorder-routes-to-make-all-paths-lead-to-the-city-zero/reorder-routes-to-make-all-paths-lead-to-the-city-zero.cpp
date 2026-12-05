class Solution{
public:
    int dfs(int node,int par,vector<vector<pair<int,int>>>&adj){
        int flips=0;
        for(auto&[edge,cost]:adj[node]){
            if(edge!=par){
                flips+=cost+dfs(edge,node,adj);
            }
        }
        return flips;
    }
    int minReorder(int n,vector<vector<int>>&connections){
        vector<vector<pair<int,int>>>adj(n);
        vector<int>vis(n,true);
        for(auto x:connections){
            int u=x[0];
            int v=x[1];
            adj[u].push_back({v,1});
            adj[v].push_back({u,0});
        }
        return dfs(0,-1,adj);
    }
};