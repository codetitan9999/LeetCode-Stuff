class Solution {
public:
    int secondHighest(string s) {
        int m = -1 , sm = -1;

        for(char ch : s) {
            if(isdigit(ch)) {
                int digit = (ch - '0' );
                if(digit > m) {
                    sm = m;
                    m = digit;
                } else if(digit > sm && (digit != m)) {
                    sm = digit;
                }
            }
        }

        return sm;
    }
};