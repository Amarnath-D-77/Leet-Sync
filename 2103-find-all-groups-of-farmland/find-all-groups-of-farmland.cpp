class Solution{
public:
    pair<int,int> bfs(int i,int j,vector<vector<bool>>&vis,vector<vector<int>>&land,int n,int m){
        queue<pair<int,int>>q;
        q.push({i,j});
        vis[i][j]=true;
        int maxr=i,maxc=j;
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,-1,1};
        while(!q.empty()){
          auto [r,c]=q.front();
          q.pop();
          for(int d=0;d<4;d++){
            int nr=dr[d]+r;
            int nc=dc[d]+c;
            if(nr>=0 && nr<n && nc>=0 && nc<m){
                if(land[nr][nc]==1 && !vis[nr][nc]){
                    q.push({nr,nc});
                    maxr=max(maxr,nr);
                    maxc=max(maxc,nc);
                    vis[nr][nc]=true;
                }
            }
          }
        }
        return {maxr,maxc};
    }
    vector<vector<int>>findFarmland(vector<vector<int>>&land){
        int n=land.size();
        int m=land[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        vector<vector<int>>ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && !vis[i][j]){
                   pair<int,int>pr=bfs(i,j,vis,land,n,m);
                   vector<int>cur={i,j,pr.first,pr.second};
                   ans.push_back(cur);
                }
            }
        }
        return ans;
    }
};