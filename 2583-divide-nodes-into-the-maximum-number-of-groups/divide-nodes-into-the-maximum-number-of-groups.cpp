class Solution{
public:
    int bfs(int node,int n,vector<vector<int>>&adj){
        vector<int>dist(n+1);
        dist[node]=1;
        queue<int>q;
        q.push(node);
        int best=1;
        while(!q.empty()){
            int cur=q.front();
            q.pop();
        for(int u:adj[cur]){
            if(dist[u]==0){
                dist[u]=dist[cur]+1;
               if(dist[u]>best){
                best=dist[u];
               }
               q.push(u);
            }
        }
        }
        return best;
    }
    int magnificentSets(int n,vector<vector<int>>&edges){
        vector<vector<int>>adj(n+1);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int tot=0;
        vector<int>color(n+1);
        vector<vector<int>>comp;
        for(int i=1;i<=n;i++){
            if(color[i]==0){
                stack<int>st;
                st.push(i);
                color[i]=1;
                int cnt=1;
                vector<int>cm;
                while(!st.empty()){
                    cnt++;
                    int no=st.top();
                    cm.push_back(no);
                    st.pop();
                    int next;
                    if(color[no]==1){
                        next=2;
                    }
                    else{
                        next=1;
                        }
                        for(int u:adj[no]){
                            if(color[u]==color[no]){
                                return -1;
                            }
                            else{
                             if(color[u]==0){
                                color[u]=next;
                                st.push(u);
                             }
                            }
                        }
                }
                comp.push_back(cm);
            }

        }
        int maxi=0;
        for(int i=0;i<comp.size();i++){
            int best=0;
            for(int j=0;j<comp[i].size();j++){
              int level=bfs(comp[i][j],n,adj);
              if(level>best){
                best=level;
              }
            }
            maxi+=best;
        }
        return maxi;
    }
};