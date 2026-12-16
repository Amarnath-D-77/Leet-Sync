class Solution{
public:
    int longestSubarray(vector<int>&nums){
        int n=nums.size();
        int ans=0;
        vector<int>pref(n);
        vector<int>suf(n);
        bool ch=true;
        for(int i=0;i<n;i++){
            if(nums[i]==0){
                ch=false;
                break;
            }
        }
        if(ch){
            return n-1;
        }
        if(nums[0]==1){
        pref[0]=1;
        ans=1;
        }
        if(nums[n-1]==1){
            suf[n-1]=1;
            ans=1;
        }
        for(int i=1;i<n;i++){
            if(nums[i-1]==nums[i] && nums[i]==1){
            pref[i]=1+pref[i-1];
            }
            else{
                if(nums[i]==1){
            pref[i]=1;    
                }
                }
            ans=max(ans,pref[i]);
        }
        for(int i=n-2;i>=0;i--){
             if(nums[i+1]==nums[i] && nums[i]==1){
            suf[i]=1+suf[i+1];
            }
            else{
                if(nums[i]==1){
            suf[i]=1;    
                }
                }
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]==1 && nums[i+1]==1 && nums[i]==0){
                ans=max(ans,pref[i-1]+suf[i+1]);
            }
        }
    return ans;
    }
};