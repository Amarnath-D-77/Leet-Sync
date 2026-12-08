class Solution{
public:
int fill(vector<vector<int>>&grid,vector<vector<bool>>&vis,int i,int j,int m){
    queue<pair<int,int>>q;
    int n=grid.size();
    q.push({i,j});
    vis[i][j]=true;
    int  dr[4]={-1,1,0,0};
    int dc[4]={0,0,-1,1};
    int cnt=1;
    while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        q.pop();
        for(int d=0;d<4;d++){
            int nr=dr[d]+r;
            int nc=dc[d]+c;
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]==1 && !vis[nr][nc]){
                vis[nr][nc]=true;
                cnt++;
                q.push({nr,nc});
            }
        }
    }
     return cnt;   
    }
    int maxAreaOfIsland(vector<vector<int>>&grid){
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        int cnt=0;
        int area=INT_MIN;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    int a=fill(grid,vis,i,j,m);
                    area=max(area,a);
                }
            }
        }
       if(area==INT_MIN){
        return 0;
       }
    return area;
        
    }
};