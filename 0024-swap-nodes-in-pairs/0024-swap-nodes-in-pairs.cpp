class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        ListNode* t = head;
        ListNode* before = nullptr;

        while(t != nullptr && t->next != nullptr)
        {
            ListNode* curr = t;
            ListNode* prev = nullptr;
            int pos = 0;

            while(curr != nullptr && pos < 2)
            {
                ListNode* next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
                pos++;
            }

            if(before != nullptr)
                before->next = prev;
            else
                head = prev;

            t->next = curr;

            before = t;
            t = curr;
        }

        return head;
    }
};