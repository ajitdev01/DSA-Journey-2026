class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        // 1. Edge cases
        if (!head || !head->next || k == 0) {
            return head;
        }

        // 2. Compute length and find the actual tail
        ListNode* tail = head;
        int length = 1;
        while (tail->next) {
            tail = tail->next;
            length++;
        }

        // 3. Normalize k
        k = k % length;
        if (k == 0) return head;

        // 4. Connect tail to head to form a circle
        tail->next = head;

        // 5. Find the node before the new head
        // The new head is at (length - k), so the new tail is at (length - k - 1)
        int stepsToNewTail = length - k;
        ListNode* newTail = tail; 
        while (stepsToNewTail--) {
            newTail = newTail->next;
        }

        // 6. Break the circle
        ListNode* newHead = newTail->next;
        newTail->next = nullptr;

        return newHead;
    }
};