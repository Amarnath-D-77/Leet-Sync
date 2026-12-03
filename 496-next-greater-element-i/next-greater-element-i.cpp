class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2){
        int n=nums2.size();
        stack<int>st;
        vector<int>R(nums1.size());
        unordered_map<int,int>um;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums2[st.top()]<=nums2[i]){
                st.pop();
            }
            if(!st.empty()){
                um[nums2[i]]=nums2[st.top()];
            }
            st.push(i);
        }
        for(int i=0;i<nums1.size();i++){
            if(um[nums1[i]]==0){
                R[i]=-1;
            }
            else{
            R[i]=um[nums1[i]];          
            }  
        }
        return R;
    }
};