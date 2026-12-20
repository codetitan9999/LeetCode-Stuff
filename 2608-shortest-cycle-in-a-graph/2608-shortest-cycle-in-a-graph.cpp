class Solution {
public:
    void bfs(int i , int & ans,int n , unordered_map<int , vector<int>> & adj) {
            queue<pair<int,int>> q;
            vector<int> dist(n , -1);
            int steps = 0;

            q.push({i , -1});


            while(!q.empty()) {
                int sz = q.size();

                while(sz--) {
                    int node = q.front().first;
                    int parent = q.front().second;
                    dist[node] = steps;
                    q.pop();

                    for(auto it : adj[node]) {
                        if(dist[it] == -1) {
                            q.push({it , node});
                        } else if(parent != it) {
                            int d1 = dist[node];
                            int d2 = dist[it];
                            ans = min(ans , d1 + d2 +1);
                        }
                    }
                }
                steps++;
            }
    }
    int findShortestCycle(int n, vector<vector<int>>& edges) {
        unordered_map<int , vector<int>> adj;
        for(auto it : edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        int ans = INT_MAX;
        for(int i = 0 ; i < n ; i++) {
            bfs(i , ans ,n, adj);
        }
        return ans == INT_MAX ? -1 : ans;

    }
};