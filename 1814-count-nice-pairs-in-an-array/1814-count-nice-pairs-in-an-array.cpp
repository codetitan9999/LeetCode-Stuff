class Solution {
    const int mod = 1e9+7;
public:
    int rev(int n) {
        int ans = 0;
        while(n) {
            ans = ans*10 + n%10;
            n = n/10;
        }
        return ans;
    }
    int countNicePairs(vector<int>& nums) {

        unordered_map<int, long long> mp;
        long long ans = 0;
        for(auto x : nums) {
            int curr = x - rev(x);
            ans += mp[curr];
            mp[curr]++;
        }
        return ans%(mod);
        
    }
};