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
    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL) return true;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next && fast->next->next){
            fast=fast->next->next;
            slow=slow->next;
        }
        slow =slow->next;
        ListNode* prev = NULL;
        ListNode* n =NULL;
        while(slow){
          n = slow->next;
          slow->next = prev;
          prev = slow;
          slow = n;
        }
        while(prev){
            if(prev->val != head->val) return false;
            prev =prev->next;
            head = head->next;
        }
        return true;
    }
};