class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v;
        map<int,int>m;
        for(int x:bulbs){
            m[x]++;
        }
        for(auto const&[key,val]:m){
         if(val%2==1){
             v.push_back(key);
         }
        }
        return v;
    }
};