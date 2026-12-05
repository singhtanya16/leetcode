class Solution {
public:
    int pairSum(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        // Find middle
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Reverse second half
        ListNode* prev = NULL;
        ListNode* curr = slow;

        while (curr != NULL) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        // Calculate maximum twin sum
        int maxi = 0;

        ListNode* first = head;
        ListNode* second = prev;

        while (second != NULL) {
            maxi = max(maxi, first->val + second->val);

            first = first->next;
            second = second->next;
        }

        return maxi;
    }
};