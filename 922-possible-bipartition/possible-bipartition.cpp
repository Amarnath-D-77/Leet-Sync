class Solution {
public:
    bool possibleBipartition(int n,vector<vector<int>>&dislikes){
        vector<vector<int>>adj(n+1);
        for(auto x:dislikes){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>color(n+1);
        for(int i=0;i<n;i++){
            if(color[i]==0){
                stack<int>st;
                st.push(i);
                color[i]=1;
                while(!st.empty()){
                    int no=st.top();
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
                            return false;
                        }
                        else{
                            if(color[u]==0){
                                st.push(u);
                                color[u]=next;
                            }
                        }
                    }
                }
            }

        }
     return true;   
    }
};