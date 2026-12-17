class Solution{
public:
    int longestArithmetic(vector<int>&nums){
        int n=nums.size();
        if(n<=2){
            return n;
        }
        vector<int>pref(n,2);
        pref[0]=1;
        for(int i=2;i<n;i++){
            if((long long)(nums[i]-nums[i-1])==(long long)(nums[i-1]-nums[i-2])){
                pref[i]=pref[i-1]+1;
            }
        }
        vector<int>suf(n,2);
        suf[n-1]=1;
        for(int i=n-3;i>=0;i--){
            if((long long)(nums[i+1]-nums[i])==(long long)(nums[i+2]-nums[i+1])){
                suf[i]=suf[i+1]+1;
            }
        }
        int maxi=2;
        for(int i=0;i<n;i++){
            if(i>0){
             maxi=max(maxi,pref[i-1]+1);
            }
            if(i<n-1){
            maxi=max(maxi,suf[i+1]+1);
            }
            if(i>0 && i<n-1){
            int l=1,r=1;
            long long  diff=(long long)(nums[i+1]-nums[i-1]);
            if(diff%2==0){
                long long h=diff/2;
                if(i>=2 && (long long)(nums[i-1]-nums[i-2])==h){
                    l=pref[i-1];
                }
                if(i+2<n && (long long)(nums[i+2]-nums[i+1])==h){
                    r=suf[i+1];
                }
                maxi=max(maxi,l+r+1);
            }
            }
        }
        return maxi;
    }
};