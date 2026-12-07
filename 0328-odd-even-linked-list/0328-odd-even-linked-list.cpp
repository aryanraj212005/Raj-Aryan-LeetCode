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
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;

        ListNode* first = head;
        ListNode* sec = head->next;
        ListNode* evenHead = sec;

        while(sec != NULL && sec->next != NULL) {
            first->next = sec->next;
            first = first->next;

            sec->next = first->next;
            sec = sec->next;
        }

        first->next = evenHead;

        return head;
    }
};