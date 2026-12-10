
class DisjointSet{
    private:
         vector<int>parent;
    public:
         DisjointSet(int n){
            parent.resize(n+1);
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
        if(x>y){
            swap(x,y);
        }
        parent[y]=x;
       }
       bool find(int u,int v){
        return findParent(u)==findParent(v);
       }
};
class Solution{
public:
    string smallestEquivalentString(string s1, string s2, string baseStr){
        DisjointSet dsu(26);
        for(int i=0;i<s1.size();i++){
            int u=s1[i]-'a';
            int v=s2[i]-'a';
            dsu.unionBySize(u,v);
        }
        string ans="";
        for(int i=0;i<baseStr.size();i++){
            char c=dsu.findParent(baseStr[i]-'a')+'a';
            ans+=c;
        }
        return ans;
    }
};