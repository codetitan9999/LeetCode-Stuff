class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);
        for (int b : bulbs) freq[b]++;

        vector<int> ans;
        for (int i = 1; i <= 100; i++)
            if (freq[i] % 2 == 1) ans.push_back(i);

        return ans;
    }
};