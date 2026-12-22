class Solution{
public:
    int partitionArray(vector<int>&nums,int k){
        sort(nums.begin(),nums.end());
        int i=0,cnt=1;
        for(int j=0;j<nums.size();j++){
           if(nums[j]-nums[i]>k){
            cnt++;
            i=j;
           }
        }
        return cnt;
    }
};