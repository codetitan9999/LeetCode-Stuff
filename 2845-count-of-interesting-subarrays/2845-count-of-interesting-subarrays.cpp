class Solution {
public:
    long long countInterestingSubarrays(vector<int>& nums, int modulo, int k) {

        unordered_map<int, int> mp;
        mp[0] = 1;

        long long ans = 0;
        int prefixSum = 0;

        for (int x : nums) {

            if (x % modulo == k)
                prefixSum++;

            int rem = prefixSum % modulo;

            int required = (rem - k + modulo) % modulo;

            ans += mp[required];

            mp[rem]++;
        }

        return ans;
    }
};