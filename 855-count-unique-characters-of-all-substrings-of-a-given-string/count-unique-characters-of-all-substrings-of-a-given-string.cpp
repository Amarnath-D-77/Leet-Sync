class Solution{
public:
    int uniqueLetterString(string s){
        int n=s.size();
        vector<int>prev(n);
        vector<int>next(n,n);
        unordered_map<char,int>um;
        for(int i=0;i<n;i++){
            um[s[i]]=-1;
        }
        for(int i=0;i<n;i++){
            prev[i]=um[s[i]];
            um[s[i]]=i;
        }
        for(int i=0;i<n;i++){
            um[s[i]]=n;
        }
        for(int i=n-1;i>=0;i--){
            next[i]=um[s[i]];
            um[s[i]]=i;
        }
        int ans=0;
        for(int i=0;i<n;i++){
            ans+=(i-prev[i])*(next[i]-i);
        }
        return ans;
    }
};