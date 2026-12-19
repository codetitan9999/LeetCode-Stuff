class Solution {
public:
    int nextGreaterElement(int n) {
        string s = to_string(n);
        int len = s.length();

        int ind = len-2;
        while(ind >= 0 && s[ind] >= s[ind+1]) {
            ind--;
        }

        if(ind  == -1) return -1;

        int sind = len-1;

        while(sind > ind && s[ind] >= s[sind]) {
            sind--;
        }

        swap(s[ind] , s[sind]);

        reverse(s.begin() + ind +1 , s.end());

        long long ans = stoll(s);
        return ans <= INT_MAX ? ans : -1;



        
    }
};