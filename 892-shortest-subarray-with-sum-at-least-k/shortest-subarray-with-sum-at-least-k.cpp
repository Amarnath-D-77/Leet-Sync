class Solution{
public:
    int shortestSubarray(vector<int>&nums,int k){
        int n=nums.size();
        deque<int>dq;
        vector<int>pref(n+1,0);
        int mini=n+1;
        for(int i=1;i<=n;i++){
        pref[i]=pref[i-1]+nums[i-1];
        }
        for(int y=0;y<=n;y++){
            while(!dq.empty() && pref[y]-pref[dq.front()]>=k){
              mini=min(mini,y-dq.front());
              dq.pop_front();
            }
            while(!dq.empty() && pref[dq.back()]>=pref[y]){
              dq.pop_back();
            }
            dq.push_back(y);
        }
        if(mini==n+1){
            return -1;
        }
        return mini;
    }
};