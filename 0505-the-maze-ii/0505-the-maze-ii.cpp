class Solution {
public:
    vector<int> delrow = {-1 , 0 , 1 , 0};
    vector<int> delcol = {0 , 1 , 0 , -1};
    bool check(int row , int col , int dr , int dc , int n , int m , vector<vector<int>>& maze) {
        if(row + dr < 0 || row + dr >= n || col + dc < 0 || col + dc >=m || maze[row + dr][col + dc] == 1) return false;
        return true;
    }
    int shortestDistance(vector<vector<int>>& maze, vector<int>& start, vector<int>& dest) {
        int n = maze.size();
        int m = maze[0].size();

        vector<vector<int>> dist(n , vector<int> (m , 1e9));
        priority_queue<vector<int> , vector<vector<int>> , greater<vector<int>>> pq;
        
        dist[start[0]][start[1]] = 0;
        pq.push({0 , start[0] , start[1]}); //cost , row , col


        while(!pq.empty()) {
            auto element = pq.top();
            pq.pop();
            int row = element[1];
            int col = element[2];
            int d = element[0];
            if(dist[row][col] != d) continue;
            if(row == dest[0] && col == dest[1]) return d;
          
            for(int i = 0 ; i < 4 ; i++) {
                int drow = row , dcol = col;
                int steps = 0;
                while(check(drow , dcol , delrow[i] , delcol[i] , n , m , maze)) {
                    drow = drow + delrow[i];
                    dcol = dcol + delcol[i];
                    steps++;
                }

                if(dist[drow][dcol] > d + steps) {
                    pq.push({d+ steps , drow , dcol});
                    dist[drow][dcol] = d+steps;
                }
                

            }
        }
        return -1;
    }
};