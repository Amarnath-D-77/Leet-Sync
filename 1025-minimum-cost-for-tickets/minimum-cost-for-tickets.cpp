class Solution{
public:
    int mincostTickets(vector<int>&days,vector<int>&costs){
        int n=days.back();
        vector<bool>trav(n+1,false);
        for(int x:days){
            trav[x]=true;
        }
        vector<int>dp(n+31,0);
        for(int i=n;i>=1;i--){
            if(!trav[i]){
                dp[i]=dp[i+1];
            }
            else{
                int pass1=costs[0]+dp[i+1];
                int pass7=costs[1]+dp[i+7];
                int pass30=costs[2]+dp[i+30];
                dp[i]=min({pass1,pass7,pass30});
            }
        }
       return dp[1];
        
    }
};