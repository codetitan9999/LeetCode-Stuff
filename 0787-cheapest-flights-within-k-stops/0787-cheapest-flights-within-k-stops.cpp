class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int , vector<pair<int,int>>> adj;

        for(auto it : flights) {
            adj[it[0]].push_back({it[1] , it[2]});
        }

        vector<int> dist(n , 1e9);
        dist[src] = 0;
        queue<vector<int>> q;
        q.push({0 , 0 , src});

        while(!q.empty()) {
            auto element = q.front();
            int node = element[2];
            int d = element[1];
            int stops = element[0];
            q.pop();

            if(stops > k) continue;

            for(auto it : adj[node]) {
                int adjNode = it.first;
                int adjDist = it.second;
                if(dist[adjNode] > d + adjDist) {
                    q.push({stops+1 , d + adjDist , adjNode});
                    dist[adjNode] = d + adjDist;
                }
            }

        }
        if(dist[dst] != 1e9) return dist[dst];

        return -1;


    }
};