class Solution {
public:
    int f(int i, int k, vector<int>& arr , vector<vector<int>> & dp) {
        if (i == arr.size() - 1)
            return arr[i];
        if(dp[i][k] != INT_MIN) return dp[i][k];
        // Pick current element and stop
        int stop = arr[i];

        // Pick current element and continue
        int pick = arr[i] + f(i + 1, k, arr , dp);

        // Delete current element and continue
        int del = INT_MIN;

        if (k > 0)
            del = f(i + 1, k - 1, arr , dp);

        return dp[i][k] = max({stop, pick, del});
    }

    int maximumSum(vector<int>& arr) {
        int ans = INT_MIN;
        int k = 1;
        vector<vector<int>> dp(arr.size() , vector<int> (k+1 , INT_MIN));
        for (int i = 0; i < arr.size(); i++) {
            ans = max(ans, f(i, k, arr , dp));
        }

        return ans;
    }
};