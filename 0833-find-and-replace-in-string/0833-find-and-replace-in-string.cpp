class Solution {
public:
    string findReplaceString(string s, vector<int>& indices, vector<string>& sources, vector<string>& targets) {
        

        unordered_map<int , int> mp;

        for(int i = 0 ; i < indices.size() ; i++) {
            string temp = s.substr(indices[i] , sources[i].length());
            if(temp == sources[i]) {
                mp[indices[i]] = i;
            }
        }

        string ans = "";

        int i = 0;

        while(i < s.length()) {
            if(mp.count(i)) {
                ans += targets[mp[i]];
                i += sources[mp[i]].length();
            } else {
                ans += s[i];
                i++;
            }
        }
        return ans;

    }
};