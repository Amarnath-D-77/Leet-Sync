class Solution{
public:
    int minimumEffortPath(vector<vector<int>>&heights){
        int n=heights.size();
        int m=heights[0].size();
        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>pq;
        pq.push({0,0,0});
        int dr[4]={-1,1,0,0};
        int dc[4]={0,0,-1,1};  
        vector<vector<int>>dist(n,vector<int>(m,INT_MAX));
        dist[0][0]=0;
        while(!pq.empty()){
            auto [w,i,j]=pq.top();
            pq.pop();
            if(w>dist[i][j]){
                continue;
            }
            if(i==n-1 && j==m-1){
                return w;
            }
            for(int d=0;d<4;d++){
                int nr=i+dr[d];
                int nc=j+dc[d];
                if(nr>=0 && nr<n && nc>=0 && nc<m){
                  int diff=abs(heights[i][j]-heights[nr][nc]);
                  int maxi=max(w,diff);
                  if(maxi<dist[nr][nc]){
                    dist[nr][nc]=maxi;
                    pq.push({maxi,nr,nc});
                  }
                }
            }

        }
      return 0;
    }
};