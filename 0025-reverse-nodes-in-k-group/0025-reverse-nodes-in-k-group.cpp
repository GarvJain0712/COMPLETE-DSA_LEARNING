class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* t = head;
        ListNode* before = nullptr;

        while(t != nullptr)
        {
            ListNode* curr = t;
            int pos = 0;

            // Check whether k nodes are available
            while(curr != nullptr && pos < k)
            {
                curr = curr->next;
                pos++;
            }

            // If fewer than k nodes remain, don't reverse
            if(pos < k)
                break;

            curr = t;
            ListNode* prev = nullptr;
            pos = 0;

            // Reverse k nodes
            while(curr != nullptr && pos < k)
            {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
                pos++;
            }

            // Connect previous group
            if(before != nullptr)
                before->next = prev;
            else
                head = prev;

            // Connect current group to remaining list
            t->next = curr;

            before = t;
            t = curr;
        }

        return head;
    }
};