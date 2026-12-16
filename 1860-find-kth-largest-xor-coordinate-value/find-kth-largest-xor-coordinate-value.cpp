class Solution{
public:
    int kthLargestValue(vector<vector<int>>&matrix,int k){
        int n=matrix.size();
        int m=matrix[0].size();
        vector<vector<int>>pref(n+1,vector<int>(m+1,0));
       priority_queue<int>pq;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                pref[i][j]=matrix[i-1][j-1]^pref[i-1][j]^pref[i][j-1]^pref[i-1][j-1];
                pq.push(pref[i][j]);
            }
        }
        int cnt=0;
       while(!pq.empty()){
        cnt++;
        int cur=pq.top();
        pq.pop();
        if(cnt==k){
            return cur;
        }
       }
       return 0;
    }
};