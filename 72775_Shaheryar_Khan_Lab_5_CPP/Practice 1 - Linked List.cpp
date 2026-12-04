// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

int main()
{
    Node* first = new Node;
    Node* second = new Node;

    first->data = 10;
    second->data = 20;

    first->prev = nullptr;
    first->next = second;

    second->prev = first;
    second->next = nullptr;

    cout << first->data << " ";
    cout << first->next->data << endl;
    delete second;
    delete first;

    return 0;
}
