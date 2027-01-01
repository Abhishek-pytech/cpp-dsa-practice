#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* newNode = new Node;

    newNode->data = 10;
    newNode->next = nullptr;

    cout<<newNode->data;
}