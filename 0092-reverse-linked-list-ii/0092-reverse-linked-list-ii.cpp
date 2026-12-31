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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode *t=head;
        ListNode *before=nullptr;
        int pos=1;
        if(head==nullptr)
        {
            return head;
        }
        if(left==right)
        {
            return head;
        }

       while(pos < left)
        {
            before = t;
            t = t->next;
            pos++;
        }
        ListNode* curr = t;
        ListNode* prev = nullptr;

        while(curr != nullptr && pos <= right)
        {
            ListNode *next = curr->next;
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

        return head;
    }
};