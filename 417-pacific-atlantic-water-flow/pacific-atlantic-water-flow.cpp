class Solution{
public:
    void fill(vector<vector<int>>&heights,vector<vector<bool>>&vis,queue<pair<int,int>>&q,int n,int m){
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,-1,1};

        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            q.pop();
            for(int d=0;d<4;d++){
                int nr=r+dr[d];
                int nc=c+dc[d];
                if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && heights[nr][nc]>=heights[r][c]){
                   vis[nr][nc]=true;
                   q.push({nr,nc});
                              }
            }
        }
    }
    vector<vector<int>>pacificAtlantic(vector<vector<int>>&heights){
        int n=heights.size();
        int m=heights[0].size();
        vector<vector<bool>>pac(n,vector<bool>(m,false));
        vector<vector<bool>>atl(n,vector<bool>(m,false));
        queue<pair<int,int>>q;
        for(int i=0;i<=0;i++){
            for(int j=0;j<m;j++){
                pac[i][j]=true;
                q.push({i,j});
            }
        }
         for(int i=0;i<n;i++){
            for(int j=0;j<=0;j++){
                pac[i][j]=true;
                q.push({i,j});
            }
        }
         fill(heights,pac,q,n,m); 
        for(int i=0;i<n;i++){
            for(int j=m-1;j<m;j++){
                atl[i][j]=true;
                q.push({i,j});
            }
        }
         for(int i=n-1;i<n;i++){
            for(int j=0;j<m;j++){
                atl[i][j]=true;
                q.push({i,j});
            }
        }
         fill(heights,atl,q,n,m);
         vector<vector<int>>ans;  
         for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(pac[i][j] && atl[i][j]){
                    ans.push_back({i,j});
                }
            }
         }
      
        return ans;
    }
};