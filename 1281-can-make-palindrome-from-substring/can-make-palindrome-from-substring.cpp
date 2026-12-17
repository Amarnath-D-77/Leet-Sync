class Solution{
public:
    vector<bool>canMakePaliQueries(string s,vector<vector<int>>&queries){
        int  n=s.size();
        vector<vector<int>>pref(n+1,vector<int>(27,0));
        for(int i=1;i<=n;i++){
          for(int j=0;j<=26;j++){
           pref[i][j]=pref[i-1][j];
          } 
          pref[i][s[i-1]-'a'+1]+=1;
        }
       int q=queries.size();
       vector<bool>v;
       for(auto x:queries){
        int st=x[0];
        int end=x[1]+1;
        int odd=0;
        for(int i=1;i<=26;i++){
            int cur=pref[end][i]-pref[st][i];
            if(cur%2!=0){
                odd++;
            }
        }
        if((odd/2)<=x[2]){
            v.push_back(true);
        }
        else{
            v.push_back(false);
        }
       }
       return v;
    }
};