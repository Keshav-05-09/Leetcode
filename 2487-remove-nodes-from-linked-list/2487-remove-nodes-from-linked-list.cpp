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
    ListNode* removeNodes(ListNode* head) {
        ListNode* temp = head;
        stack<int> st;

        // 1. Maintain a monotonically non-increasing stack
        while (temp != nullptr) {
            while (!st.empty() && st.top() < temp->val) {
                st.pop();
            }
            st.push(temp->val);
            temp = temp->next;
        }

        // 2. Rebuild the linked list from the stack (backwards)
        ListNode* newHead = nullptr;
        while (!st.empty()) {
            ListNode* newNode = new ListNode(st.top());
            newNode->next = newHead;
            newHead = newNode;
            st.pop();
        }

        return newHead;
    }
};
