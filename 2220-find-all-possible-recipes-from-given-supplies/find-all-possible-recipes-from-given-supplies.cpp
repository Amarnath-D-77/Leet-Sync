class Solution{
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies){
        set<string>st(supplies.begin(),supplies.end());
        int n=recipes.size();
        unordered_map<string,vector<int>>adj;
        vector<int>indegree(n);
        for(int i=0;i<ingredients.size();i++){
         for(string s:ingredients[i]){
           if(st.find(s)==st.end()){
            adj[s].push_back(i);
            indegree[i]++;
           }
         }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<string>ans;
        while(!q.empty()){
            string cur=recipes[q.front()];
            q.pop();
            ans.push_back(cur);
            for(int nei:adj[cur]){
                indegree[nei]--;
                if(indegree[nei]==0){
                    q.push(nei);
                }
            }
        }
    return ans;
    }
};