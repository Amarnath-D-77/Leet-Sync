class Solution{
public:
    bool matchReplacement(string s,string sub,vector<vector<char>>&mappings){
        int n=sub.size();
        int i=0,j=0,cnt=0;
        unordered_map<char,vector<char>>um;
        for(auto x:mappings){
            um[x[0]].push_back(x[1]);
        }
        while(j<n && cnt<n){
            j++;
            cnt++;
        }
        j--;
    
       while(i<s.size() && j<s.size()){
        int cnt1=0;
        for(int k=0;k<n;k++){

            if(s[i+k]!=sub[k]){
                  //
                  bool ch1=false;
                  for(int y:um[sub[k]]){
                    if(y==s[i+k]){
                        ch1=true;
                        cnt1++;
                        break;
                    }
                  }
                  //
                  if(!ch1){
                    break;
                  }
            }
            else{
                cnt1++;
            }
        }
        if(cnt1==n){
            return true;
        }
            i++;
            j++;
        }
     
       
        return false;
    }
};