class Solution{
public:
    int bfs(int node, vector<vector<int>>&adj,vector<int>&quiet){
        int mini=quiet[node];
        vector<bool>vis(quiet.size());
        vis[node]=true;
        int idx=node;
        queue<int>q;
        q.push(node);
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            for(int v:adj[cur]){
                if(!vis[v]){
                    vis[v]=true;
                q.push(v);
                int cc=quiet[v];
                if(mini>cc){
                    mini=cc;
                    idx=v;
                }
                }
            }
        }
        return idx;
    }
    vector<int>loudAndRich(vector<vector<int>>&richer,vector<int>&quiet){
        int n=quiet.size();
        vector<vector<int>>adj(n);
        for(auto x:richer){
            int u=x[0];
            int v=x[1];
            adj[v].push_back(u);
        }
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            ans[i]=i;
        }
        for(int i=0;i<n;i++){
            int idx=bfs(i,adj,quiet);
            if(idx!=-1){
                ans[i]=idx;
            }
        }
    return ans;
    }
};