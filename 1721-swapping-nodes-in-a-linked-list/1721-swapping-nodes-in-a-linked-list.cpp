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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* help = head;
        for(int i=0;i<k-1;i++){
            slow = slow->next;
            help = help->next;
        }
        while(help->next!=nullptr){
            help = help->next;
            fast = fast->next;
        }
        int temp = slow->val;
        slow->val = fast->val;
        fast->val = temp;
        
        return head;

    }
};