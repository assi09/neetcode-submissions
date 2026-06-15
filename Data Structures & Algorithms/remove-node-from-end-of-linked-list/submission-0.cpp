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
        
        ListNode* curr=head;
        int size=0;

        while(curr!=nullptr){
            size++; //size
            curr=curr->next;
        }

        if (size==n){
            return head->next;
        }

        int target=size-n;
        curr=head;

        int i=1;
        while (i<target){
            i++;
            curr=curr->next;
        }
        curr->next=curr->next->next;

        return head;
    }
};
