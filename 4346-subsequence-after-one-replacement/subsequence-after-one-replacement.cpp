class Solution {
public:
    bool canMakeSubsequence(string s,string t){
       int n=s.size(),m=t.size();
        if(n>m){
            return false;
        }
        vector<int>pre(n+1,m+1);
        pre[0]=-1;
        int i=0;
        for(int j=1;j<=n;j++){
            while(i<m && t[i]!=s[j-1]){
                i++;
            }
            if(i<m){
                pre[j]=i;
                i++;
            }
            else{
                break;
            }
        }
        if(pre[n]!=m+1){
            return true;
        }
        vector<int>suf(n+1,-2);
        suf[n]=m;
        i=m-1;
        for(int j=n-1;j>=0;j--){
            while(i>=0 && t[i]!=s[j]){
                i--;
            }
            if(i>=0){
                suf[j]=i;
                i--;
            }
            else{
                break;
            }
        }
        for(int i=0;i<n;i++){
            if(pre[i]!=m+1 && suf[i+1]!=-2){
                if(suf[i+1]-pre[i]>=2){
                    return true;
                }
            }
        }
         return false;
    }
};