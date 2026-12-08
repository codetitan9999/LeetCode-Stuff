class Solution {
public:
    int minOperations(vector<int>& target, vector<int>& arr) {

        // we can actually put the entire target array to the end of the arr and get the subsequece we want , but that is max operations , so , we are adding an longest common subsequence extra to the array , so the min operations would be to not add the already common elements , so target.len - lcs(target , arr) is the answer

        //lcs takes n*m time , we can convert lcs to lis using the concept of indices , as we have distinct elements in target , we can have value->indice map and replace the elements in arr with the indices , and apply lis on it



        unordered_map<int,int> mp;

        for(int i = 0 ; i < target.size() ; i++) {
            mp[target[i]] = i;
        }


        for(int i = 0 ; i < arr.size() ; i++) {
            if(mp.count(arr[i])) {
                arr[i] = mp[arr[i]];
            } else {
                arr[i] = INT_MAX;
            }
        }


        vector<int> lis;


        for(int i = 0 ; i < arr.size() ; i++) {
            if(arr[i] == INT_MAX) continue;
            if(lis.empty() || lis.back() < arr[i]) {
                lis.push_back(arr[i]);
            } else {
                int ind = lower_bound(lis.begin() , lis.end() , arr[i]) - lis.begin();
                lis[ind] = arr[i];
            }
        }
        return target.size() - lis.size();
    }
};