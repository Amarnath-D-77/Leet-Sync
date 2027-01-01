// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1,h=n,mid,ans;
        bool bad;
        while(l<=h){
     mid=l+(h-l)/2;
     bad=isBadVersion(mid);
     if(bad){
        ans=mid;
    h=mid-1;
     }
     else{
        l=mid+1;
     }
        }
       return ans;
    }
};