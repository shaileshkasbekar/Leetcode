class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {

        vector<int> v1;
        stack<int> st1;

        ListNode* temp = head;

        // First store all values
        while (temp != NULL) {
            v1.push_back(temp->val);
            temp = temp->next;
        }

        vector<int> ans(v1.size(), 0);

        for (int i = 0; i < v1.size(); i++) {

            while (!st1.empty() && v1[st1.top()] < v1[i]) {
                ans[st1.top()] = v1[i];
                st1.pop();
            }

            st1.push(i);
        }

        return ans;
    }
};