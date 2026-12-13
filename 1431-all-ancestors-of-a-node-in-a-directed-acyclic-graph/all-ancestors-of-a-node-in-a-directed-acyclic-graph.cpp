class Solution{
public:
    void bfs(int node,vector<vector<int>>&adj,set<int>&st,int n){
        queue<int>q;
        q.push(node);
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            for(int u:adj[cur]){
                if(st.find(u)==st.end()){
                st.insert(u);
                q.push(u);
                }
            }
        }
    }
    vector<vector<int>>getAncestors(int n,vector<vector<int>>&edges){
        vector<vector<int>>adj(n);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[v].push_back(u);
        }
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            set<int>st;
            bfs(i,adj,st,n);
            vector<int>c(st.begin(),st.end());
            ans.push_back(c);
        }
      
        return ans;
    }
};