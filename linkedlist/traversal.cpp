#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};

int main() {

    Node* first = new Node(10);
    Node* second = new Node(20);

    first->next = second;

    cout<< first->next->data;
}