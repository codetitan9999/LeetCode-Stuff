class Solution {
public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        vector<vector<string>> ans;
        string prefix = "";

        for (char ch : searchWord) {
            prefix += ch;

            int idx = lower_bound(products.begin(), products.end(),
                                  prefix) - products.begin();

            vector<string> temp;

            for (int i = idx; i < products.size() && i < idx + 3; i++) {

                if (products[i].substr(0, prefix.size()) != prefix)
                    break;

                temp.push_back(products[i]);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};