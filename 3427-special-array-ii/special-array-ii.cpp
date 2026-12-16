class Solution{
public:
    vector<bool>isArraySpecial(vector<int>&nums,vector<vector<int>>&queries){
        int n=nums.size();
        vector<bool>ch(n,false);
        ch[0]=true;
        bool even=false;
        if(nums[0]%2==0){
            even=true;
        }
        for(int i=1;i<n;i++){
            if(nums[i]%2!=0 && even){
                 even=false;
                 ch[i]=true;
            }
            else if(nums[i]%2==0 && !even){
                even=true;
                ch[i]=true;
            }
            else{
                ch[i]=false;
                if(nums[i]%2==0){
                    even=true;
                }
                else{
                    even=false;
                }
            }
        }
        for(auto x:ch){
            cout<<x<<" ";
        }
        cout<<endl;
        vector<int>idx;
        for(int i=0;i<ch.size();i++){
            if(!ch[i]){
                idx.push_back(i);
            }
        }
        vector<bool>ans;
        for(auto x:queries){
            int st=x[0];
            int end=x[1];
            auto it=upper_bound(idx.begin(),idx.end(),st);
            if(it==idx.end()){
                ans.push_back(true);
            }
            else{
                if(*it<=end){
                    ans.push_back(false);
                }
                else{
                    ans.push_back(true);
                    }
            }
        }
        return ans;
    }
};