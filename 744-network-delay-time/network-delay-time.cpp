class Solution{
public:
    int networkDelayTime(vector<vector<int>>&times,int n,int k){
        vector<vector<pair<int,int>>>adj(n+1);
        for(auto x:times){
            int u=x[0];
            int v=x[1];
            int w=x[2];
            adj[u].push_back({v,w});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<int>dist(n+1,INT_MAX);
        dist[k]=0;
        pq.push({0,k});
        while(!pq.empty()){
            int cur_node=pq.top().second;
            int cur_dist=pq.top().first;
            pq.pop();
            if(cur_dist>dist[cur_node]){
                continue;
            }
            for(auto x:adj[cur_node]){
                int to_weight=x.second;
                int adj_node=x.first;
                if(dist[cur_node]+to_weight<dist[adj_node]){
                    dist[adj_node]=dist[cur_node]+to_weight;
                    pq.push({dist[adj_node],adj_node});
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            if(dist[i]==INT_MAX){
                return -1;
            }
            ans=max(dist[i],ans);
        }
        return ans;
    }
};