class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> ans;
        unordered_map<char , int> last;
        int n = s.length();
        for(int i = 0 ; i < n ; i++) {
            last[s[i]] = i;
        }

        int start = 0 , end = 0;

        for(int i = 0 ; i < n ; i++) {
            end = max(end , last[s[i]]);

            if(end == i) {
                ans.push_back(end -start +1);
                start = end+1;
            }
        }
        return ans;
    }
};