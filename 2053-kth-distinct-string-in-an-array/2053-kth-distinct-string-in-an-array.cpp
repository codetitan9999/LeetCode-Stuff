class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string , int> st;
        int K = 0;
        for(auto it : arr) {
            st[it]++; 

        }


        for(auto it : arr) {
            if(st[it] == 1) K++;
            if(K == k) return it;
        }
        return "";
        
    }
};