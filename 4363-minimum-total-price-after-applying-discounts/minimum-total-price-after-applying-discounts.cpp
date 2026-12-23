class Solution{
public:
    double minPrice(vector<int>&prices,vector<int>&discounts){
        sort(prices.rbegin(),prices.rend());
        sort(discounts.rbegin(),discounts.rend());
        int d=discounts.size();
        int p=prices.size();
        double ans=0;
        int idx=0;
        for(int i=0;i<p;i++){
            if(idx<d){
            double cur=(1.0*prices[i]*(100-discounts[idx]))/100.0;
            ans+=cur;
            idx++;
            }
           else{
            ans+=(double)prices[i];
           }
        }
        return ans;
    }
};