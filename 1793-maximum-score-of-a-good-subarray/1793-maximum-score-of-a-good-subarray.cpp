class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> prev(n, -1);
        vector<int> next(n, n);

        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() &&
                   nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if (!st.empty())
                prev[i] = st.top();

            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() &&
                   nums[st.top()] >= nums[i]) {
                st.pop();
            }

            if (!st.empty())
                next[i] = st.top();

            st.push(i);
        }

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (prev[i] < k && k < next[i]) {
                int width = next[i] - prev[i] - 1;

                ans = max(ans, nums[i] * width);
            }
        }

        return ans;
    }
};


