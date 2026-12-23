class Solution{
public:
    int splitNum(int num){
       string s="";
       string s1="";
       string s2=to_string(num);
       sort(s2.begin(),s2.end());
       for(int i=0;i<s2.size();i++){
        if(i%2==0){
            s+=s2[i];
        }
        else{
            s1+=s2[i];
        }
       }
        return stoi(s)+stoi(s1);
    }
};