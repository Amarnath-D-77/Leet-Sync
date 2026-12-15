class Solution{
public:
    int minimumSubarrayLength(vector<int>&nums,int k){
        int n=nums.size();
        vector<int>bit(30);
        int ans=n+1;
        int l=0;
        int curor=0;
        for(int r=0;r<n;r++){
            for(int b=0;b<30;b++){
                if(((nums[r]>>b)&1)==1){
                    bit[b]++;
                    if(bit[b]==1){
                        curor|=(1<<b);
                    }
                }
            }
            while(l<=r && curor>=k){
                ans=min(ans,r-l+1);
                for(int b=0;b<30;b++){
                if(((nums[l]>>b)&1)==1){
                    bit[b]--;
                    if(bit[b]==0){
                        curor^=(1<<b);
                    }
                }
            }
             l++;
        }
        }
    if(ans==n+1){
        return -1;
    }
    return ans;
    }
};