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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* curr = head;
        int len = 0;

        while (curr != nullptr) {
            len++;
            curr = curr->next;
        }

        if (len == 1) {
            head = nullptr;
            return head;
        }
        
        n = len-n;
        curr = head;
        ListNode* prev = nullptr;
        if (n == 0) {
            prev = curr;
            curr = curr->next;
            prev->next = nullptr;
            return curr;
        }
        for (int i = 0; i < n; i++) {
            prev = curr;
            curr = curr->next;
        }
        if (prev != nullptr) prev->next = curr->next;
        return head;
    }
};
