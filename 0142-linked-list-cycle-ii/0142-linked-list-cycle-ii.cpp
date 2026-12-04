/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
//     ListNode *detectCycle(ListNode *head) {
//         ListNode* temp1 = head; 
//         ListNode* temp2 = head;
//         while(temp1!=nullptr&&temp1->next!=nullptr){
//             temp1=temp1->next->next;
//             temp2=temp2->next;
//             if(temp1==temp2){
//                 return true;
//             }
//         }
//     return false;
//     }
// };
    ListNode *detectCycle(ListNode *head) {
        ListNode* temp = head; 
        unordered_set<ListNode*> s;
        while(temp!=NULL){
           if(s.contains(temp))  return temp;
           s.insert(temp);
           temp=temp->next;
        }
    
    return NULL;
    }
};
 