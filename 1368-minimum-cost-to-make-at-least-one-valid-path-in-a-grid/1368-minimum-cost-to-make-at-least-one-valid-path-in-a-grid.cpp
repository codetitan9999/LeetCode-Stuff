class Solution {
public:
    vector<int> delrow = {0 , 0 , 1 , -1};
    vector<int> delcol = {1 , -1 , 0 , 0};
   
    int minCost(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dist(n , vector<int> (m , 1e9));

        deque<vector<int>> dq;
        dist[0][0] = 0;
        dq.push_front({0 , 0 , 0});

        while(!dq.empty()) {
            auto it = dq.front();
            dq.pop_front();
            int d = it[0];
            int row = it[1];
            int col = it[2];

            if(d != dist[row][col]) continue;

            if(row == n-1 && col == m-1) return d;


            for(int i = 0 ; i < 4 ; i++) {
                int dir = i+1;
                int drow = row + delrow[i];
                int dcol = col + delcol[i];
                if(drow < 0 || dcol < 0 || drow >= n || dcol >= m) continue;

                if(dir == grid[row][col] && (dist[drow][dcol] > d)) {
                    dist[drow][dcol] = d;
                    dq.push_front({d , drow , dcol});
                } else if(dir != grid[row][col] && (dist[drow][dcol] > d+1)) {
                    dist[drow][dcol] = d+1;
                    dq.push_back({d+1 , drow , dcol});
                }
            }
        }
        return -1;
    }
};