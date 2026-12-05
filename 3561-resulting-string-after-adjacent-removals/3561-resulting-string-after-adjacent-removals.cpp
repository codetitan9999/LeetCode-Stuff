class Solution {
public:
    bool isAdjChar(char a , char b) {
        return (a+1 == b) || (a-1) == b || (b+1) == a || ((b-1) == a) || (a=='a' && b == 'z') || (a=='z' && b == 'a');
    }
    string resultingString(string s) {
        stack<char> st;

        for(char ch : s) {
            bool f = false;
            if(!st.empty() && isAdjChar(st.top() , ch)) {
                st.pop();
                f = true;
            }
            if(!f) st.push(ch);
        }

        string ans = "";
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;

    }
};