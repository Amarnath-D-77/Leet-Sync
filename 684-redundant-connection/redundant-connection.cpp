class DisjointSet{
    private:
         vector<int>parent;
         vector<int>size;
    public:
         DisjointSet(int n){
            parent.resize(n+1);
            size.assign(n+1,1);
            for(int i=1;i<=n;i++){
                parent[i]=i;
            }
         }
       int findParent(int node){
        if(parent[node]==node){
            return node;
        }
        parent[node]=findParent(parent[node]);
        return parent[node];
       }  
       void unionBySize(int u,int v){
        int x=findParent(u);
        int y=findParent(v);
        if(x==y){
            return;
        }
        if(x<y){
            swap(x,y);
        }
        parent[y]=x;
        size[x]+=size[y];
       }
       bool find(int u,int v){
        return findParent(u)==findParent(v);
       }
};
class Solution{
public:
    vector<int> findRedundantConnection(vector<vector<int>>&edges){
        int n=edges.size();
        DisjointSet dsu(n);
        for(auto x:edges){
            int u=x[0];
            int v=x[1];
            int par_u=dsu.findParent(u);
            int par_v=dsu.findParent(v);
            if(par_u==par_v){
                return {u,v};
            }
            dsu.unionBySize(u,v);
        }
        return {};
    }
};