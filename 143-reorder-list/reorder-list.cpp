class Solution {
public:
    void reorderList(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return;

        ListNode* slow = head;
        ListNode* fast = head;

        // Step 1: Find the middle
        while (fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: Split and reverse the second half
        ListNode* second = slow->next;
        slow->next = nullptr;
        ListNode* reversed = reverseList(second);

        // Step 3: Merge alternately
        ListNode* temp = head;

        while (reversed != nullptr) {
            ListNode* temp1 = temp->next;
            ListNode* temp2 = reversed->next;

            temp->next = reversed;
            reversed->next = temp1;

            temp = temp1;
            reversed = temp2;
        }
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr != nullptr) {
            ListNode* nexxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nexxt;
        }

        return prev;
    }
};