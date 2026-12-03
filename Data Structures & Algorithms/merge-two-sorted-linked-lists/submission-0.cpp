class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) 
    {
        auto dummy = new ListNode(-1);
        auto tail=dummy;
        auto ptr1=list1;
        auto ptr2=list2;

        while(ptr1!=NULL and ptr2!=NULL)
        {
            if(ptr1->val< ptr2->val)
            {
                tail->next=ptr1;
                tail=ptr1;
                ptr1=ptr1->next;
            }
            else
            {
                tail->next=ptr2;
                tail=ptr2;
                ptr2=ptr2->next;
            }
        }    

        if(ptr1!=NULL) tail->next=ptr1;
        if(ptr2!=NULL) tail->next=ptr2;

        return dummy->next;
    }
};
