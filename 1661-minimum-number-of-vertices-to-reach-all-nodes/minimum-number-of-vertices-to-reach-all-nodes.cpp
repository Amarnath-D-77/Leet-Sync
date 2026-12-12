class Solution{
public:
    vector<int>findSmallestSetOfVertices(int n,vector<vector<int>>&edges){
        vector<vector<int>>adj(n);
        vector<int>indegree(n);
        for(auto x:edges){
          int u=x[0];
          int v=x[1];
          adj[u].push_back(v);
          indegree[v]++;
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};