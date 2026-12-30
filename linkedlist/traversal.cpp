#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int x) {
        data = x;
        next = nullptr;
    }
};

ListNode* createNode(int x) {
    return new ListNode(x);
}

void traversal(ListNode* head) {
    ListNode* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main() {
    ListNode* first = createNode(10);
    ListNode* second = createNode(20);
    ListNode* third = createNode(30);

    first->next = second;
    second->next = third;

    ListNode* head = first;

    traversal(head);

    return 0;
}