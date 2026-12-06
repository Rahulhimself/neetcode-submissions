class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2)
    {
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        int carry = 0;

        while (l1 != nullptr || l2 != nullptr || carry > 0) 
        {
            int val1 = 0;
            int val2 = 0;

            if (l1 != nullptr) 
            {
                val1 = l1->val;
                l1 = l1->next;
            }

            if (l2 != nullptr) 
            {
                val2 = l2->val;
                l2 = l2->next;
            }

            int sum = val1 + val2 + carry;
            int digit = sum % 10;
            carry = sum / 10;

            ListNode* newNode = new ListNode(digit);

            if (head == nullptr) 
            {
                head = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                tail = newNode;
            }
        }

        return head;
    }
};
