class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        if(n > m) return false;
        
        vector<int> pref(n+1 , m);
        vector<int> suf(n+1 , -1);


        int i = 0;
        pref[0] = -1;
        for(int j = 0 ; j < m && i < n; j++) {
            if(s[i] == t[j]) {
                i++;
                pref[i] = j;
            }
        }

        suf[n] = m;
        i = n-1; 
        for(int j = m-1 ; j >= 0 && i >= 0 ; j--) {
            if(s[i] == t[j]) {
                suf[i] = j;
                i--;
            }
        }


        for(int i  = 0 ; i < n ; i++) {
            int noinbetween = suf[i+1] - pref[i] - 1;
            if(noinbetween >= 1) return true;
            
        }
        return false;



    }
};