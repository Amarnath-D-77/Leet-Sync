class Solution {
public:
    int largestRectangleArea(vector<int>& heights){
        stack<int>st;
        int maxi=0;
        for(int i=0;i<=heights.size();i++){
            int cur=(i==heights.size())?0:heights[i];
            while(!st.empty() && heights[st.top()]>cur){
                int n=heights[st.top()];
                st.pop();
                int width=(st.empty())?i:i-st.top()-1;
                maxi=max(maxi,width*n);
            }
            st.push(i);
        }
        return maxi;
    }
};