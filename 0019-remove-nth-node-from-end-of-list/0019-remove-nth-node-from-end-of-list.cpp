
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        int len = 0;
        ListNode* temp = head;

        // Calculate length
        while (temp != NULL) {
            len++;
            temp = temp->next;
        }

        // Handle deletion of first node
        if (len == n) {
            return head->next;
        }

        // Move to node before target
        temp = head;

        for (int i = 1; i < len - n; i++) {
            temp = temp->next;
        }

        // Delete target node
        temp->next = temp->next->next;

        return head;
    }
};
