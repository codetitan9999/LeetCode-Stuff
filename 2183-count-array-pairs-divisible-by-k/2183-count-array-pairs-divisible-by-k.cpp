class Solution {
public:
    long long countPairs(vector<int>& nums, int k) {
        long long ans = 0 ;
        unordered_map<int , long long> mp;

        for(auto x : nums) {
            int g = gcd(x , k);
            for(auto [prev , cnt] : mp) {
                if((1LL*prev*g)%k == 0) ans += cnt;
            }

            mp[g]++;
        }
        return ans;
    }
};