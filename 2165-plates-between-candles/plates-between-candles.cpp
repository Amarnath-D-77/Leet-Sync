class Solution{
public:
    vector<int> platesBetweenCandles(string s,vector<vector<int>>&queries){
        int n=s.size();
        vector<int>pref(n+1);
        vector<int>plates;
        for(int i=1;i<=n;i++){
            pref[i]=pref[i-1]+(s[i-1]=='|');
            if(s[i-1]=='|'){
                plates.push_back(i-1);
            }
        }
        vector<int>ans;
        for(auto x:queries){
            int st=x[0];
            int end=x[1];
            auto it=lower_bound(plates.begin(),plates.end(),st);
            auto it1=upper_bound(plates.begin(),plates.end(),end);
            if(it!=plates.end()){
                if(it1!=plates.begin()){
                    it1--;
                }
                int bound1=*it;
                int bound2=*it1;
                if(bound1>bound2){
                    ans.push_back(0);
                    continue;
                }
                int curp=pref[bound2+1]-pref[bound1];
                int cura=bound2-bound1+1-curp;
                cout<<bound1<<"-"<<bound2<<":"<<cura<<endl;
                ans.push_back(cura);
            }
            else{
                ans.push_back(0);
            }
        }  
        return ans;
    }
};