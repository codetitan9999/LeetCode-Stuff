class Solution {
public:
    vector<int> bfs(int src , unordered_map<int, vector<int>> & adj) {
        queue<pair<int,int>> q;
        unordered_set<int> vis;
        q.push({src , 0});
        vis.insert(src);
        int lastnode = src , lastdist = 0;
        while(!q.empty()) {
            int node = q.front().first;
            int d = q.front().second;
            q.pop();

            for(auto it : adj[node]) {
                if(!vis.count(it)) {
                    q.push({it , d+1});
                    vis.insert(it);
                }
            }

            if(q.empty()) {
                lastnode = node;
                lastdist = d;
            }
        }
        return {lastnode , lastdist};
    }
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {

        unordered_map<int, vector<int>> adj1 , adj2;
        for(auto it : edges1) {
            adj1[it[0]].push_back(it[1]);
            adj1[it[1]].push_back(it[0]);
        }


        for(auto it : edges2) {
            adj2[it[0]].push_back(it[1]);
            adj2[it[1]].push_back(it[0]);
        }


        int last1 = bfs(0 , adj1)[0];
        int last2 = bfs(0 , adj2)[0];

        int d1 = bfs(last1 , adj1)[1];
        int d2 = bfs(last2 , adj2)[1];

        return max({d1 , d2 , (d1+1)/2  + (d2+1)/2 + 1});
        
    }
};