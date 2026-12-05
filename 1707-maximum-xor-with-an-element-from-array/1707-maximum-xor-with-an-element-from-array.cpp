struct Node {
    Node* links[2];

    bool containsKey(int key) {
        return (links[key] != NULL);
    }

    void insertKey(int key , Node* node) {
        links[key] = node;
    }

    Node* getKey(int key) {
        return links[key];
    }

};

class Trie {
    Node* root;
    public:
    Trie() {
        root = new Node();
    }

    void insertNum(int num) {
        Node* node = root;

        for(int i = 31 ; i >=0 ; i--) {
            int bit = ((num>>i)&1);
            if(!node->containsKey(bit)) {
                node->insertKey(bit , new Node());
            }
            node = node->getKey(bit);
        }
    }

    int getMax(int num) {
        Node* node = root;
        int ans = 0;
        for(int i = 31 ; i >= 0 ; i--) {
            int bit = ((num>>i)&1);
            if(node->containsKey(1-bit)) {
                ans = ans | (1<<i);
                node = node->getKey(1-bit);
            } else {
                node = node->getKey(bit);
            }   
        }
        return ans;
    }

};

class Solution {
public:
    static bool comp(vector<int> & a , vector<int> & b) {
        return (a[1] < b[1]);
    }
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        Trie t;
        int q = queries.size();
        vector<int> ans(q, -1);
        int n = nums.size();

        sort(nums.begin() , nums.end());
        for(int i = 0 ; i < q ; i++) {
            queries[i].push_back(i);
        }
        sort(queries.begin() , queries.end() , comp);

        int ind = 0;


        for(int i = 0 ; i < q ; i++) {

            int qInd = queries[i][2];
            int x = queries[i][0];
            int m = queries[i][1];

            while(ind < n && nums[ind] <= m) {
                t.insertNum(nums[ind]);
                ind++;
            }

            if(ind == 0) {
                ans[qInd] = -1;
            } else {
                ans[qInd] = t.getMax(x);
            }

        }
        return ans;
    }
};