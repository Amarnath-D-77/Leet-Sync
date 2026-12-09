class Solution{
public:
    long long countPaths(int n,vector<vector<int>>&edges){
        vector<vector<int>>adj(n+1);
        vector<bool>is_prime(n+1,true);
        is_prime[0]=false;
        is_prime[1]=false;
        for(int i=2;i*i<=n;i++){
            if(is_prime[i]){
                for(int j=i*i;j<=n;j+=i){
                    is_prime[j]=false;
                }
            }
        }
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>comp(n+1);
        for(int i=1;i<=n;i++){
            if(!is_prime[i] && comp[i]==0){
                queue<int>q;
                vector<int>nodes;
                q.push(i);
                comp[i]=-1;
                while(!q.empty()){
                    int cur=q.front();
                    q.pop();
                    nodes.push_back(cur);
                    for(int x:adj[cur]){
                        if(!is_prime[x] && comp[x]==0){
                            q.push(x);
                            comp[x]=-1;
                        }
                    }
                }
                for(int x:nodes){
                    comp[x]=nodes.size();
                }
            }
        }
        long long  ans=0;
        for(int i=1;i<=n;i++){
            if(is_prime[i]){
                long long  seen=1;
                for(int x:adj[i]){
                    long long  sz=comp[x];
                    ans+=sz*seen;
                    seen+=sz;
                }
            }
        }
        return ans;
    }
};