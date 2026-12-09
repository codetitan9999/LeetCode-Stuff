class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n = s.length();
        int len = words[0].size();
        int k = words.size();
        vector<int> ans;
        if(n < k * len) return ans;


        unordered_map<string, int> freq;
        for(auto it : words) {
            freq[it]++;
        }
    
        for(int i = 0 ; i < len ; i++) {
            unordered_map<string, int> window;
            int left = i;
            int cnt = 0; 
            for(int right = i ; right + len <= n ; right += len) {
               
                string temp = s.substr(right , len);
                if(!freq.count(temp)) {
                    window.clear();
                    cnt = 0;
                    left = right + len;
                    continue;
                }

                window[temp]++;
                cnt++;


                while(freq[temp] < window[temp]) {
                    string start = s.substr(left , len);
                    window[start]--;
                    left += len;
                    cnt--;
                }

                if(cnt == k) {
                    ans.push_back(left);
                }
            }

        }
        return ans;

    }
};