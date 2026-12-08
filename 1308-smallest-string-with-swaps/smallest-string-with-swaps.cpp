class Solution{
public:
    void dfs(int i,vector<vector<int>>&adj,vector<int>&c,vector<bool>&vis){
        vis[i]=true;
        c.push_back(i);
        for(int x:adj[i]){
            if(!vis[x]){
              vis[x]=true;
              dfs(x,adj,c,vis);
            }
        }
    }
    string smallestStringWithSwaps(string s,vector<vector<int>>&pairs){
        int n=s.size();
        vector<vector<int>>adj(n);
        for(auto x:pairs){
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        vector<bool>vis(n,false);
        vector<vector<int>>comp;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                vector<int>c;
                dfs(i,adj,c,vis);
                comp.push_back(c);
            }
        }
        string  ans=s;
        for(auto x:comp){
             vector<char>s1;
             vector<int>ind;
            for(int y:x){
               s1.push_back(s[y]);
               ind.push_back(y);
            }
            sort(s1.begin(),s1.end());
            sort(ind.begin(),ind.end());
           for(int i=0;i<x.size();i++){
            ans[ind[i]]=s1[i];
           }
        }
        return ans;
        
    }
};