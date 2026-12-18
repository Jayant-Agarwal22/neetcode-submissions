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
        ListNode* ptr1=l1;
        ListNode* ptr2=l2;
        ListNode dummy(0);
        ListNode* ptr3=&dummy;
        int carry=0;
        int sum=0;
        while(ptr1!=nullptr && ptr2!=nullptr){
            sum=ptr1->val + ptr2->val + carry;
            carry=sum/10;
            sum=sum%10;
            ptr3->next = new ListNode(sum);
            ptr3=ptr3->next;
            ptr1=ptr1->next;
            ptr2=ptr2->next;
        }
        while(ptr1!=nullptr){
            sum=ptr1->val + carry;
            carry=sum/10;
            sum=sum%10;
            ptr3->next = new ListNode(sum);
            ptr1=ptr1->next;
            ptr3=ptr3->next;
        }
        while(ptr2!=nullptr){
            sum=ptr2->val + carry;
            carry=sum/10;
            sum=sum%10;
            ptr3->next = new ListNode(sum);
            ptr2=ptr2->next;
            ptr3=ptr3->next;
        }
        if(carry!=0){
            ptr3->next = new ListNode(carry);
        }
        return dummy.next;
    }
};
