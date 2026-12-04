class Solution {
public:
    ListNode* reverseList(ListNode* start, ListNode* end) 
    {
        ListNode* prev = nullptr;
        ListNode* curr = start;
        
        while (curr != end) 
        {
            ListNode* next = curr->next; 
            curr->next = prev; 
            prev = curr;                 
            curr = next;                 
        }
        
        return prev;
    }

    ListNode* reverseKGroup(auto head, int k) 
    {
        ListNode* nextGroup = head;
        for (int i = 0; i < k; i++) 
        {
            if (nextGroup == nullptr) 
            {
                return head;
            }
            nextGroup = nextGroup->next;
        }

        ListNode* newHead = reverseList(head, nextGroup);

        head->next = reverseKGroup(nextGroup, k);

        return newHead;
    }
};
