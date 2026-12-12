class Solution{
public:
    long long maxProduct(vector<int>&nums){
        int n=nums.size();
        long long maxi1=0,maxi2=0;
        for(int x:nums){
            long long  cur=abs(x);
            if(cur>=maxi1){
                maxi2=maxi1;
                maxi1=cur;
            }
            else if(cur>maxi2){
                maxi2=cur;
            }
        }
      return maxi1*maxi2*100000LL;
    }
};