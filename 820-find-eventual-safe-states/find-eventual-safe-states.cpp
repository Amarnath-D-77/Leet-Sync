class Solution{
public:
    vector<int> eventualSafeNodes(vector<vector<int>>&graph){
        int n=graph.size();
        vector<vector<int>>adj(n);
        vector<int>indegree(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<graph[i].size();j++){
            int src1=graph[i][j];
            adj[src1].push_back(i);
            indegree[i]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>topo;
        while(!q.empty()){
         int cur=q.front();
         q.pop();
         topo.push_back(cur);
         for(int x:adj[cur]){
            indegree[x]--;
            if(indegree[x]==0){
                q.push(x);
            }
         }
        }
       sort(topo.begin(),topo.end());
        return topo;
        
    }
};