class Solution {
public:

    // Merge two sorted linked lists
    ListNode* merge(ListNode* first, ListNode* second) {

        ListNode* dummy = new ListNode(0);
        ListNode* temp = dummy;

        while (first != nullptr && second != nullptr) {

            if (first->val <= second->val) {
                temp->next = first;
                first = first->next;
            }
            else {
                temp->next = second;
                second = second->next;
            }

            temp = temp->next;
        }

        if (first != nullptr) {
            temp->next = first;
        }

        if (second != nullptr) {
            temp->next = second;
        }

        ListNode* result = dummy->next;
        delete dummy;

        return result;
    }

    // Merge Sort
    ListNode* sortList(ListNode* head) {

        // Base case
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // Find middle
        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Split linked list
        ListNode* temp = slow->next;
        slow->next = nullptr;

        // Sort both halves
        ListNode* first = sortList(head);
        ListNode* second = sortList(temp);

        // Merge sorted halves
        return merge(first, second);
    }
};