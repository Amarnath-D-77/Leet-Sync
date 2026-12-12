class Solution{
public:
    bool hasCycle(int node, vector<vector<int>>&adj,int n,vector<int>&state){
        state[node]=1;
        for(int v:adj[node]){
            if(state[v]==1){
                return true;
            }
            if(state[v]==0 && hasCycle(v,adj,n,state)){
                return true;
            }
        }
        state[node]=2;
        return false;
    }
    bool canFinish(int numCourses,vector<vector<int>>&prerequisites){
        int n=numCourses;
        vector<vector<int>>adj(n);
        for(auto x:prerequisites){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
        }
        vector<int>state(n);
    for(int i=0;i<n;i++){
        if(state[i]==0 && hasCycle(i,adj,n,state)){
             return false;
        }
    }
    return true;
    }
};