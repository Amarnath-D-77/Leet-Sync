class Solution{
public:
    vector<vector<int>> validArrangement(vector<vector<int>>&pairs){
        int n=pairs.size();
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>deg;
        adj.reserve(n);
        deg.reserve(n);
        for(auto p:pairs){
            adj[p[0]].push_back({p[1]});
            deg[p[0]]++;
            deg[p[1]]--;
        }
        int start=pairs[0][0];
        for(auto &[node,diff]:deg){
            if(diff==1){
                start=node;
                break;
                }
        }
        vector<int>st={start};
        vector<int>path;
        path.reserve(n+1);
        while(!st.empty()){
            int cur=st.back();
            auto it=adj.find(cur);
            if(it!=adj.end() && !it->second.empty()){
            int next=it->second.back();
            it->second.pop_back();
            st.push_back(next);
            }
            else{
                path.push_back(cur);
                st.pop_back();
                }
        }
        reverse(path.begin(),path.end());
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
           ans.push_back({path[i],path[i+1]});
        }
        return ans;
    }
};