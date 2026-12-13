class Solution{
public:
    int minimumTime(int n,vector<vector<int>>&relations,vector<int>&time){
        vector<vector<int>>adj(n+1);
        vector<int>indegree(n+1);
        for(auto x:relations){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int>q;
        for(int i=1;i<=n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>finish(n+1);
        for(int i=1;i<=n;i++){
            finish[i]=time[i-1];
        }
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            for(int u:adj[cur]){
                indegree[u]--;
                finish[u]=max(finish[u],finish[cur]+time[u-1]);
                if(indegree[u]==0){
                    q.push(u);
                }
            }
        }
        int ans=0;
        for(int x:finish){
            ans=max(ans,x);
        }
        return ans;
    }
};