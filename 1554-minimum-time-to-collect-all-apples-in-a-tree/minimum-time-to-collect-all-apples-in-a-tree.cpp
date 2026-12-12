class Solution{
public:
    int dfs(int node,int parent,vector<vector<int>>&adj,vector<bool>&hasApple){
    int tot=0;
    for(int u :adj[node]){
        if(u==parent){
            continue;
        }
        int child_time=dfs(u,node,adj,hasApple);
        if(child_time>0 || hasApple[u]){
            tot+=child_time+2;
        }
    }
    return tot;
}
    int minTime(int n,vector<vector<int>>&edges,vector<bool>&hasApple){
        vector<vector<int>>adj(n);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
    int ans=dfs(0,-1,adj,hasApple);
    return ans;
    }
};