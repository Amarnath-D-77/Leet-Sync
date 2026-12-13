class Solution{
public:
    vector<bool>checkIfPrerequisite(int numCourses,vector<vector<int>>&prerequisites, vector<vector<int>>&queries){
        int n=numCourses;
        vector<vector<int>>adj(n);
        vector<int>indegree(n);
        for(auto x:prerequisites){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            indegree[v]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
       vector<vector<bool>>ispre(n,vector<bool>(n,false));
        while(!q.empty()){
            int cur=q.front();
            q.pop();
            for(int u:adj[cur]){
                indegree[u]--;
                ispre[cur][u]=true;
                for(int p=0;p<n;p++){
                    if(ispre[p][cur]){
                        ispre[p][u]=true;
                    }
                }
                if(indegree[u]==0){
                    q.push(u);
                }
            }
        }
        vector<bool>ans;
        for(auto x:queries){
            ans.push_back(ispre[x[0]][x[1]]);
        }
         return ans;
    }
};