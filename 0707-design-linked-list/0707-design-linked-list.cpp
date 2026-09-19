class MyLinkedList {
public:
    ListNode* temp;

    MyLinkedList() {
        temp = nullptr;
    }
    
    int get(int index) {
        ListNode* ans = temp;

        for (int i = 0; i < index; i++) {
            if (ans == nullptr) {
                return -1;
            }
            ans = ans->next;
        }

        if (ans == nullptr) {
            return -1;
        }

        return ans->val;
    }
    
    void addAtHead(int val) {
        ListNode* temp1 = new ListNode(val);

        temp1->next = temp;
        temp = temp1;
    }
    
    void addAtTail(int val) {
        ListNode* node1 = new ListNode(val);

        if (temp == nullptr) {
            temp = node1;
            return;
        }

        ListNode* dummy = temp;

        while (dummy->next != nullptr) {
            dummy = dummy->next;
        }

        dummy->next = node1;
    }
    
    void addAtIndex(int index, int val) {
        if (index == 0) {
            addAtHead(val);
            return;
        }

        ListNode* ans = temp;

        for (int i = 0; i < index - 1; i++) {
            if (ans == nullptr) {
                return;
            }

            ans = ans->next;
        }

        if (ans == nullptr) {
            return;
        }

        ListNode* node1 = new ListNode(val);

        node1->next = ans->next;
        ans->next = node1;
    }
    
    void deleteAtIndex(int index) {
        if (temp == nullptr) {
            return;
        }

        if (index == 0) {
            ListNode* del = temp;
            temp = temp->next;
            delete del;
            return;
        }

        ListNode* ans3 = temp;

        for (int i = 0; i < index - 1; i++) {
            if (ans3->next == nullptr) {
                return;
            }

            ans3 = ans3->next;
        }

        if (ans3->next == nullptr) {
            return;
        }

        ListNode* ans4 = ans3->next;
        ans3->next = ans4->next;

        delete ans4;
    }
};