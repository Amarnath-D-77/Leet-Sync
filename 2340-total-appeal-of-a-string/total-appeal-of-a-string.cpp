class Solution{
public:
    long long appealSum(string s){
    vector<int>prev(26,-1);
    long long ans=0;
    for(int i=0;i<s.size();i++){
        int c=s[i]-'a';
        ans+=(i-prev[c])*(s.size()-i);
        prev[c]=i;
    }
    return ans;
    }
};