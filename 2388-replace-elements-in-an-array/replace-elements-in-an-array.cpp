class Solution{
public:
    vector<int>arrayChange(vector<int>&nums,vector<vector<int>>&operations){
        int n=nums.size();
        unordered_map<int,int>um_idx;
        for(int i=0;i<n;i++){
            um_idx[i]=nums[i];
        }
        unordered_map<int,int>um_val;
        for(int i=0;i<n;i++){
            um_val[nums[i]]=i;
        }
        for(auto x:operations){
            int old=x[0];
            int cur=x[1];
            int id=um_val[old];
            um_val[cur]=id;
            um_idx[id]=cur;
        }
     vector<int>ans(n);
     for(int i=0;i<n;i++){
        ans[i]=um_idx[i];
     }
    return ans;
    }
};