class Solution {
public:
    int longestSubsequence(vector<int>& arr, int d) {

        unordered_map<int,int> mp;

        int ans = 1;

        for(auto x : arr) {
            int prev = x - d;

            if(mp.count(prev)) {
                ans = max(ans , mp[prev] +1);
                mp[x] = mp[prev] +1;
            } else {
                mp[x] = 1;
            }
        }
        return ans;
        
    }
};