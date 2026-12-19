class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string con = "";
        int i = 0;
        while(i < s.length()) {

            for(auto it : words) {
                for(int j = 0 ; j < it.length() ; j++) {
                    if(i == s.length()) return false;
                    if(s[i] != it[j]) return false;
                    i++;
                }

                if(i == s.length()) return true;

            }
            if(i != s.length()) return false;
        }
        return false;
    }
};