class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        vector<string> ans;

        unordered_map<string , vector<string>> adj;

        unordered_map<string , int> indegree;
        for(int i = 0 ; i < recipes.size() ; i++) {
            string v = recipes[i];
            for(auto u : ingredients[i]) {
                adj[u].push_back(v);
                indegree[v]++;
            }
        }

        queue<string> q;
        for(auto it : supplies) {
            q.push(it);
        }


        while(!q.empty()) {
            string node = q.front();
            q.pop();

            for(auto it : adj[node]) {
                indegree[it]--;
                if(indegree[it] == 0) {
                    q.push(it);
                    ans.push_back(it);
                }
            }
        }
        return ans;



    }
};