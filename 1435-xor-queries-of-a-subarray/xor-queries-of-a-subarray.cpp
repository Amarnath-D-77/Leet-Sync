class Solution{
public:
    vector<int> xorQueries(vector<int>&arr,vector<vector<int>>&queries){
        int n=arr.size();
        vector<int>pref(n+1);
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]^arr[i-1];
        }
        vector<int>ans;
        for(auto x:queries){
            int L=x[0];
            int R=x[1]+1;
            ans.push_back(pref[R]^pref[L]);
        }
        return ans;
    }
};