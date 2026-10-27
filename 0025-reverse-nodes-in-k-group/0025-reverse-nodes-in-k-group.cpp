class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        vector<int> v1;
        ListNode* temp = head;

        while (temp != NULL) {
            v1.push_back(temp->val);
            temp = temp->next;
        }

        for (int i = 0; i + k <= v1.size(); i += k) {
            reverse(v1.begin() + i, v1.begin() + i + k);
        }

        temp = head;
        for (int i = 0; i < v1.size(); i++) {
            temp->val = v1[i];
            temp = temp->next;
        }

        return head;
    }
};