class Solution{
public:
    bool lemonadeChange(vector<int>&bills){
        int f=0,t=0,tw=0;
        for(int i=0;i<bills.size();i++){
            if(bills[i]==5){
                f++;
            }
            else if(bills[i]==10){
                t++;
            }
            else{
                tw++;
            }
            int ch=bills[i]-5;
            if(ch==5){
                if(f<=0){
                    return false;
                }
                else{
                    f--;
                }
            }
            else if(ch==15){
               if(f>0 && t>0){
                    t--;
                    f--;
                }
                else if(f>2){
                   f-=3;
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};