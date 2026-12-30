class Solution {
public:
    string kthDistinct(vector<string>& arr,int k){
        unordered_map<string,int>um;
        for(string c:arr){
            um[c]++;
        }
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(um[arr[i]]==1){
                cnt++;
            }
            if(cnt==k){
                return arr[i];
            }
        }
        return "";
    }
};