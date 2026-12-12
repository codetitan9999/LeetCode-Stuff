class Solution {
public:
    long long f(int ind ,int isEven, vector<int>& nums , vector<vector<long long>> & dp) {
        if(ind == nums.size()) return 0LL;
        if(dp[ind][isEven] != -1) return dp[ind][isEven];
        long long pick = INT_MIN;

        if(!isEven) {
            pick = -nums[ind] + f(ind+1 , 1 ,  nums , dp);
        } else {
            pick = +nums[ind] + f(ind+1 , 0 ,  nums , dp);
        }

        long long notpick = 0 + f(ind+1 , isEven,  nums , dp );
        return dp[ind][isEven] = max(pick, notpick);
    }
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();

        vector<vector<long long>> dp(n+1 , vector<long long> (2 , 0)); 
        vector<long long> next(2 , 0) , curr(2 , 0);


        //return f(0 , 1 , nums , dp);

        for(int ind = n-1 ; ind >= 0 ; ind--) {
            for(int isEven = 0 ; isEven <= 1 ; isEven++) {

                long long pick = INT_MIN;

                if(!isEven) {
                    pick = -nums[ind] + next[1];
                } else {
                    pick = +nums[ind] + next[0];
                }

                long long notpick = 0 + next[isEven];
                curr[isEven] = max(pick, notpick);

            }
            next = curr;
        }
        return next[1];
        
    }
};