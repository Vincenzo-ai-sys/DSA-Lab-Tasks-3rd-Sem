// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    Node* first = new Node;
    Node* second = new Node;
    Node* third = new Node;

    first->data = 10;
    second->data = 80;
    third->data = 30;

    first->next = second;
    second->next = third;
    third->next = first;

    Node* current = first;
    do
    {
        cout << current->data << " ";
        current = current->next;
    } while (current != first);
    cout << endl;
    delete third;
    delete second;
    delete first;

    return 0;
}
