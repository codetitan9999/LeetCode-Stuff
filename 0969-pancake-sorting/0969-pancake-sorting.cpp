class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;

        for (int i = n; i > 1; i--) {

            int ind = i - 1;

            while (arr[ind] != i)
                ind--;

            // Already in correct position
            if (ind == i - 1)
                continue;

            // Bring element to the front
            if (ind != 0) {
                reverse(arr.begin(), arr.begin() + ind + 1);
                ans.push_back(ind + 1);
            }

            // Bring element to correct position
            reverse(arr.begin(), arr.begin() + i);
            ans.push_back(i);
        }

        return ans;
    }
};