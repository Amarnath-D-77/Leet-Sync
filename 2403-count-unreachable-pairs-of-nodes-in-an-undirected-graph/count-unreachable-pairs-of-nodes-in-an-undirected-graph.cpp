class Solution{
public:
void dfs(int node,int n,vector<bool>&vis,vector<vector<int>>&adj,vector<int>&c){
        if(vis[node]){
            return;
        }
        vis[node]=true;
        c.push_back(node);
        for(int u:adj[node]){
            if(!vis[u]){
                dfs(u,n,vis,adj,c);   
            }
        }
    }
    long long countPairs(int n,vector<vector<int>>&edges){
         vector<vector<int>>adj(n);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<bool>vis(n);
        vector<int>comp;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                vector<int>c;
                dfs(i,n,vis,adj,c);
                comp.push_back(c.size());
            }
        }
        int n1=comp.size();
        long long ans=0;
        long long sum=comp[n1-1];
        for(int i=n1-2;i>=0;i--){
            ans+=comp[i]*sum;
            sum+=comp[i];
        }
    return ans;
    }
};