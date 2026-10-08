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
    int getDecimalValue(ListNode* head) {
        int cnt=0;
        int ans=0;
        ListNode*temp=head;
        if(head->next==NULL) {
            return head->val;
        }
        while(temp->next!=NULL) {
            temp=temp->next;
            cnt++;
        }
        ListNode*temp1=head;
        while(temp1!=NULL) {
        ans=ans+temp1->val*pow(2,cnt);
        cnt--;
        temp1=temp1->next;
        }
    return ans;
    }
};