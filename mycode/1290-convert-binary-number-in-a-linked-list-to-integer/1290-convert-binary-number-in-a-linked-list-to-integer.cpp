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
        string bin= "";
        while(head != nullptr){
            bin += (head->val +'0');
            head  = head->next;
        }
        int result = 0;
        int pow = 1;
        reverse(bin.begin(),bin.end());
        for(char c : bin){
            int v = c - '0';
          result += v*pow;
          pow *= 2;
        }
        return result;
    }
};