#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* newNode = new Node;
    Node* first=new Node;
    


    newNode->data = 10;
    newNode->next = nullptr;
    first->data=9;
    first->next=newNode;

    cout<<first->next;
}