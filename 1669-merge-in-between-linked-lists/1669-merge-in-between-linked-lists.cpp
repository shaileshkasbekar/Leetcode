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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode*temp=list1;
        int cnt=0;
        ListNode*imp1=NULL;
        ListNode*temp1=temp;
        while(temp!=NULL) {
            if(cnt+1==b) {
                imp1=temp->next->next;
            }
            cnt++;
            temp=temp->next;
        }
        cnt=0;
        temp=list1;
        while(temp!=NULL) {
            if(cnt+1==a) {
                temp->next=list2;
                break;
            }
            cnt++;
            temp=temp->next;
        }
        while(temp->next!=NULL) {
            temp=temp->next;
        }
        temp->next=imp1;
        return temp1;
    }
};