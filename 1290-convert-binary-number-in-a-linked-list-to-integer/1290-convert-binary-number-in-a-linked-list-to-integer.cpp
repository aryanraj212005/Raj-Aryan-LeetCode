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
    int getDecimalValue(ListNode* head) {
        ListNode* temp = head;
        vector<int> ans;
        while(temp != nullptr) {
            ans.push_back(temp->val);
            temp = temp->next;
        }
        int n = ans.size();
        int a = 1;
        long long value = 0;
        for(int i=n-1;i>=0;i--) {
            value += ans[i] * a;
            a *= 2;
        }
        return value;
    }
};