class Solution {
public:
    vector<int> delrow = {0 , 1 , 0 , -1};
    vector<int> delcol = {-1 , 0 , 1 , 0};
    void dfs(int row , int col , vector<vector<int>>& vis , vector<vector<int>>& land , int & r2 , int & c2) {
        int n = land.size();
        int m = land[0].size();
        vis[row][col] = 1;
        r2 = max(r2 , row);
        c2 = max(c2 , col);

        for(int i = 0 ; i < 4 ; i++) {
            int drow = row + delrow[i];
            int dcol = col + delcol[i];
            if(drow < 0 || dcol < 0 || drow >= n || dcol >= m || land[drow][dcol] != 1 || vis[drow][dcol]) continue;
            dfs(drow , dcol , vis , land , r2 , c2);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n = land.size();
        int m = land[0].size();

        vector<vector<int>> vis(n , vector<int> ( m , 0));

        for(int i = 0 ; i < n ; i++) {
            for(int j = 0 ; j < m ; j++) {
                if(land[i][j] && !vis[i][j]) {
                    vector<int> coords = {i , j};
                    int r2 = i , c2 = j;
                    dfs(i , j , vis , land , r2 , c2);
                    coords.push_back(r2);
                    coords.push_back(c2);
                    ans.push_back(coords);
                }
            }
        }
        return ans;

    }
};