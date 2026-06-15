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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (list1==nullptr)
            return list2;
        
        else if (list2==nullptr)
            return list1;

        ListNode* curr1=list1;
        ListNode* curr2=list2;

        ListNode* head;
        ListNode* tail;

        if (curr1->val<=curr2->val){
            head = tail = curr1;
            curr1 = curr1->next;
        }
        else{
            head = tail = curr2;
            curr2=curr2->next;
        }

        while (curr1 != nullptr && curr2 != nullptr){
            if (curr1->val<=curr2->val){
                tail->next = curr1;
                curr1=curr1->next;
            }
            else{
                tail->next = curr2;
                curr2=curr2->next;
            }
            tail = tail->next;
        }

        if (curr1) tail->next = curr1;
        else tail->next = curr2;


        return head;
    }
};
