class Solution {
public:
    void dfs(int node,vector<bool>&vis,vector<vector<int>>&adj,int s,int d,int &cnt){
        if(vis[node]){
            return;
        }
        if(node==s || node==d){
            cnt++;
        }

        vis[node]=true;
        for(int u:adj[node]){
            if(!vis[u]){
                dfs(u,vis,adj,s,d,cnt);
                
            }
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination){
        if(n==1){
            return true;
        }
        if(source==destination){
            return true;
        }
         vector<vector<int>>adj(n);
         for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
         }  
          vector<bool>vis(n,false);      
         for(int i=0;i<n;i++){
            if(!vis[i]){
                int cnt=0;
                dfs(i,vis,adj,source,destination,cnt);
                if(cnt==2){
                    return true;
                }
            }
        
         }
         return false;
    }
};