class Solution {
public:
    vector<int> delrow = {-1 , 0 , 1 , 0};
    vector<int> delcol = {0  , 1 , 0 , -1};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();

        vector<vector<int>> dist(n , vector<int> (m , 1e9));

        priority_queue<vector<int> , vector<vector<int>> , greater<vector<int>>> pq;


        dist[0][0] = 0;
        pq.push({0 , 0 , 0}); // dist , row , col


        while(!pq.empty()) {
            auto elements = pq.top();
            pq.pop();
            int row = elements[1];
            int col = elements[2];
            int d = elements[0];

            if(d != dist[row][col]) continue;

            if(row == n-1 && col == m-1) return d;

            for(int i = 0 ; i < 4 ; i++) {
                int drow = row + delrow[i];
                int dcol = col + delcol[i];

                if(drow < 0 || drow >= n || dcol < 0 || dcol >= m) continue;

                int cost = abs(heights[drow][dcol] - heights[row][col]);

                cost = max(cost , d);

                if(dist[drow][dcol] > cost) {
                    dist[drow][dcol] = cost;
                    pq.push({cost , drow , dcol});
                }
            }
            

        }
        return -1;
        
    }
};