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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        
        ListNode* curr1=l1;
        ListNode* curr2 = l2;
        
        ListNode dummy(0);
        ListNode* head = &dummy;  // tail pointer to build result

        int ms = 0; // carry

        while (curr1 != nullptr || curr2 != nullptr) {
            int x = (curr1 != nullptr) ? curr1->val : 0;
            int y = (curr2 != nullptr) ? curr2->val : 0;

            int sum = x + y + ms;
            int ls = sum % 10;
            ms = sum / 10;

            head->next = new ListNode(ls);
            head = head->next;

            if (curr1 != nullptr) curr1 = curr1->next;
            if (curr2 != nullptr) curr2 = curr2->next;
        }

        if (ms == 1) {
            head->next = new ListNode(1);
        }

        return dummy.next;
    }
};
