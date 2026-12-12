class Solution{
public:
    int dfs(int node,int parent, vector<vector<int>>&adj,vector<int>&informTime){
        int cur=0;
        for(int u:adj[node]){
            if(u==parent){
                continue;
            }
            cur=max(cur,dfs(u,node,adj,informTime));
        }
        return cur+informTime[node];
    }
    int numOfMinutes(int n,int headID,vector<int>&manager,vector<int>&informTime){
        vector<vector<int>>adj(n);
        for(int i=0;i<manager.size();i++){
            if(manager[i]!=-1){
            adj[i].push_back(manager[i]);
            adj[manager[i]].push_back(i);
            }
        }    
        int ans=dfs(headID,-1,adj,informTime);
        return ans;    
    }
};