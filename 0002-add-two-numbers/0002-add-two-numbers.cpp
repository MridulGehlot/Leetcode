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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int sum,carry;
        carry=0;
        ListNode *head=l1;
        ListNode *prev;
        while(l1 && l2)
        {
            sum=l1->val+l2->val+carry;
            if(sum>9)
            {
                carry=sum/10;
                sum%=10;
            }
            else carry=0;
            l1->val=sum;
            prev=l1;
            l1=l1->next;
            l2=l2->next;
        }
        ListNode *pp=prev;
        if(l2) 
        {
            prev->next=l2;
            prev=l2;
        }
        else prev=l1;
        while(carry && prev)
        {
            sum=prev->val+carry;
            if(sum>9)
            {
                carry=sum/10;
                sum%=10;
            }
            else carry=0;
            prev->val=sum;
            pp=prev;
            prev=prev->next;
        }
        if(carry && pp) pp->next=new ListNode(carry);
        return head;
    }
};