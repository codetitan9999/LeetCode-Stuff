class Solution {
public:
    void fun(int timer , int node , int parent , vector<int> &tin , vector<int> &low , vector<int> adj[] , vector<int> & vis, vector<vector<int>> & ans) {
        vis[node] = 1;
        tin[node] = low[node] = timer++;
        for(auto it : adj[node]) {
            if(it == parent) continue;
            if(!vis[it]) {
                fun(timer , it , node , tin , low , adj , vis, ans);
                if(low[it] > tin[node]) {
                    ans.push_back({it , node});
                }
                low[node] = min(low[node] , low[it]);

            } else {
                low[node] = min(low[node] , low[it]);
            }
        }

    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<int> adj[n];
        for(auto it : connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n , 0);
        vector<vector<int>> ans;
        vector<int> tin(n), low(n);
        fun(0 , 0  , -1 , tin , low , adj ,vis,  ans);
        return ans;
        
    }
};