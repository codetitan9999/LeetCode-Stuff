class Solution {
public:
    int firstMatchingIndex(string s) {

        int i = 0;
        int n = s.length();

        while(i <= n/2) {
            if(s[i] == s[n-i-1]) return i;
            i++;
        }
        return -1;
    }
};