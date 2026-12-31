class Solution{
public:
    int findCenter(vector<vector<int>>&edges){
        int n=edges.size()+1;
        vector<int>indegree(n+1);
        int maxi=-1;
        for(int i=0;i<n-1;i++){
            indegree[edges[i][0]]++;
            indegree[edges[i][1]]++;
            maxi=max({maxi,indegree[edges[i][0]],indegree[edges[i][1]]});
        }
        for(int i=1;i<=n;i++){
            if(maxi==indegree[i]){
                return i;
            }
        }
        return 0;      
    }
};