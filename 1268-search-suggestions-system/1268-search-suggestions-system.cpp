struct Node {
    Node* links[26] = {};
    vector<int> suggestions;

    bool containsKey(char ch) {
        return links[ch - 'a'] != NULL;
    }

    void put(char ch, Node* node) {
        links[ch - 'a'] = node;
    }

    Node* get(char ch) {
        return links[ch - 'a'];
    }
};

class Trie {
private:
    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string& word, int idx) {
        Node* node = root;

        for (char ch : word) {
            if (!node->containsKey(ch)) {
                node->put(ch, new Node());
            }

            node = node->get(ch);

            if (node->suggestions.size() < 3) {
                node->suggestions.push_back(idx);
            }
        }
    }

    vector<vector<string>> search(string& word,
                                  vector<string>& products) {
        Node* node = root;
        vector<vector<string>> ans;

        for (char ch : word) {
            vector<string> temp;

            if (node && node->containsKey(ch)) {
                node = node->get(ch);

                for (int idx : node->suggestions) {
                    temp.push_back(products[idx]);
                }
            } else {
                node = NULL;
            }

            ans.push_back(move(temp));
        }

        return ans;
    }
};

class Solution {
public:
    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        sort(products.begin(), products.end());

        Trie trie;

        for (int i = 0; i < products.size(); i++) {
            trie.insert(products[i], i);
        }

        return trie.search(searchWord, products);
    }
};