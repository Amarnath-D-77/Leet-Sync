class Solution{
public:
    long long mostPoints(vector<vector<int>>&questions){
        int n=questions.size();
        vector<vector<long long>>dp(n,vector<long long>(2,0));
        dp[n-1][1]=questions[n-1][0];
        for(int i=n-2;i>=0;i--){
            long long bp=questions[i][1]+1;
            long long pnts=questions[i][0];

            if(i+bp<n){
            dp[i][1]=max(dp[i+bp][1]+pnts,dp[i+bp][0]+pnts);
            }
            else{
                dp[i][1]=pnts;
            }
            dp[i][0]=max(dp[i+1][0],dp[i+1][1]);
        }
        return max(dp[0][0],dp[0][1]);
    }
};