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
    ListNode* middleNode(ListNode* head) {
        int size = getSize(head);
        ListNode* temp = head;
        for(int i=0;i<size/2;i++){
             temp=temp->next;
        }
        return temp;
    }

    int getSize(ListNode* head){
        ListNode* temp = head;
        int s = 0;
        while(temp){
            temp=temp->next;
            s++;
        }
        return s;
    }
};