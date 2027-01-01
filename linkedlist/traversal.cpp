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
    Node* newNode = new Node(10);

    cout<< newNode->data;
}