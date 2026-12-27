class Solution{
public:
    int threeSumClosest(vector<int>&nums,int target){
        int n=nums.size();
        int ans=INT_MAX,ans1=-1;
        for(int i=0;i<n-2;i++){
            int sum=nums[i];
            for(int j=i+1;j<n-1;j++){
                sum+=nums[j];
                for(int k=j+1;k<n;k++){
                sum+=nums[k];
                if(abs(sum-target)<ans){
                    ans=abs(sum-target);
                    ans1=sum;
                }
                sum-=nums[k];
                }
                sum-=nums[j];
            }
        }
        return ans1;
    }
};