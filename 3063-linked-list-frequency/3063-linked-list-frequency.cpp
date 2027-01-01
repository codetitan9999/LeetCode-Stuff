/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* frequenciesOfElements(ListNode* head) {
        unordered_map<int , int> mp;

        ListNode * temp = head;

        while(temp) {
            mp[temp->val]++;
            temp = temp->next;
        }


        ListNode * dh = new ListNode(-1);
        temp = dh;

        for(auto [ele , cnt] : mp) {
            temp->next = new ListNode(cnt);
            temp = temp->next;
        }

        return dh->next;
        
    }
};