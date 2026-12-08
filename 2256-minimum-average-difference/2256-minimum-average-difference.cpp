class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> rsum(n);
        long long sum = 0;

        for(int i = n - 1 ; i >= 0 ; i--) {
            rsum[i] = sum;
            sum += nums[i];
        }


        sum = 0;
        int ind = 0;
        long long minDiff = INT_MAX;

        for(int i = 0 ; i < n-1 ; i++) {
            sum += nums[i];
            long long diff = abs((sum) / (i + 1) - (rsum[i])/(n-i-1));
            if(diff < minDiff) {
                minDiff = diff;
                ind = i;
            }

        }

        sum += nums[n-1];

        if(sum/n < minDiff) {
            int diff = sum/(n);

            if(diff < minDiff) {
                minDiff = diff;
                ind = n-1;
            }
            
        }
        return ind;
    }
};