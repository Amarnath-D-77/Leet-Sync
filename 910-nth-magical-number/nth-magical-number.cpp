class Solution{
public:
long long gcd(long long a,long long b){
        while(b!=0){
            long long temp=a%b;
            a=b;
            b=temp;
        }
        return a;
    }
    long long lcm(long long a,long long b){
        return (a/gcd(a,b))*b;
    }
    int nthMagicalNumber(int n,int a,int b){
        int mod=1e9+7;
        long long ab=lcm(a,b);
        long long low=1;
        long long high=(long long)n*max(a,b);
        while(low<high){
            long long mid=low+(high-low)/2;
            long long cnt=(mid/a)+(mid/b)-(mid/ab);
            if(cnt<n){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low%mod;
        
    }
};