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
    void reorderList(ListNode* head) {
        
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        //slow is at middle
        ListNode* curr = slow->next;
        slow->next = nullptr;
        ListNode* prev =nullptr;

        while(curr!=nullptr){
            ListNode* next=curr->next;
            curr->next = prev;
            prev=curr;
            curr=next;
        }

        //need to merge prev and head
        while (prev!=nullptr && head!=nullptr){
            
            ListNode* nextH=head->next;
            head->next=prev;
            
            ListNode* nextP=prev->next;
            prev->next=nextH;

            head=nextH;
            prev=nextP;
        }

    
    }
};
