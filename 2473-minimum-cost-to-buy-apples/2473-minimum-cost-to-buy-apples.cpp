class Solution {
public:
    vector<long long> minCost(int n, vector<vector<int>>& roads,
                              vector<int>& appleCost, int k) {

        vector<vector<pair<int, long long>>> adj(n);

        for(auto it : roads) {
            int u = it[0] - 1;
            int v = it[1] - 1;
            long long wt = 1LL * (k+1) * it[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<long long> dist(n);

        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        // Multi-source initialization
        for(int i = 0; i < n; i++) {
            dist[i] = appleCost[i];
            pq.push({dist[i], i});
        }

        while(!pq.empty()) {
            auto [d, node] = pq.top();
            pq.pop();

            if(d != dist[node]) continue;

            for(auto [adjNode, adjDist] : adj[node]) {
                long long newDist = d + adjDist;

                if(newDist < dist[adjNode]) {
                    dist[adjNode] = newDist;
                    pq.push({newDist, adjNode});
                }
            }
        }

        return dist;
    }
};