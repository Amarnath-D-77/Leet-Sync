class Solution{
public:
    long long largemonostack(vector<int>&arr){
      
        int n=arr.size();
        stack<int>st;
        vector<int>L(n,-1);
        vector<int>R(n,n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            if(!st.empty()){
                L[i]=st.top();
            }
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                R[i]=st.top();
            }
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            int a=i-L[i];
            int b=R[i]-i;
            ans+=1LL * arr[i] * a * b;
        }
        return ans;
    }
    long long smallmonostack(vector<int>&arr){
         stack<int>st;
        int n=arr.size();
       
        vector<int>L(n,-1);
        vector<int>R(n,n);
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<arr[i]){
                st.pop();
            }
            if(!st.empty()){
                L[i]=st.top();
            }
            st.push(i);
        }
        while(!st.empty()){
            st.pop();
        }
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]<=arr[i]){
                st.pop();
            }
            if(!st.empty()){
                R[i]=st.top();
            }
            st.push(i);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            int a=i-L[i];
            int b=R[i]-i;
              ans+=1LL * arr[i] * a * b;
        }
        return ans;
    }
    long long subArrayRanges(vector<int>&nums){
        int n=nums.size();
        long long l= largemonostack(nums);
        long long s=smallmonostack(nums);
        return abs(l-s);
    }
};