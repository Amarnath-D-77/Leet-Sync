class Solution{
public:
    bool isBipartite(vector<vector<int>>&graph){
        int n=graph.size();
        vector<int>color(n+1);
        for(int i=0;i<n;i++){
            if(color[i]==0){
                stack<int>st;
                st.push(i);
                color[i]=1;
                while(!st.empty()){
                    int no=st.top();
                    st.pop();
                    int next_color;
                    if(color[no]==1){
                       next_color=2;
                    }
                    else{
                        next_color=1;
                    }
                    for(int u:graph[no]){
                        if(color[u]==color[no]){
                            return false;
                        }
                        else{
                            if(color[u]==0){
                                color[u]=next_color;
                                st.push(u);
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
};