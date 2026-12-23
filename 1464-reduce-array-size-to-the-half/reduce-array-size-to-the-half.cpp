class Solution{
public:
    int minSetSize(vector<int>&arr){
        int n=arr.size();
        map<int,int>m;
        vector<int>v;
        for(int x:arr){
            m[x]++;
        }
        for(auto x:m){
            v.push_back(x.second);
        }
        sort(v.rbegin(),v.rend());
        int tar=n/2;
        int ans=0;
        for(int i=0;i<v.size();i++){
            if(tar>0){
                tar-=v[i];
                ans++;
            }
        }
        return ans;
    }
};