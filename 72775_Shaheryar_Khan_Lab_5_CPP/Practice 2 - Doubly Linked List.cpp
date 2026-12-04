// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* prev;
    Node* next;
};

class DoublyLinkedList
{
private:
    Node* head;

public:

    DoublyLinkedList()
    {
        head = nullptr;
    }

    ~DoublyLinkedList()
    {
        while (head != nullptr)
        {
            Node* old = head;
            head = head->next;
            delete old;
        }
    }

    void append(int value)
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->prev = nullptr;
        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node* current = head;

            while (current->next != nullptr)
            {
                current = current->next;
            }

            current->next = newNode;
            newNode->prev = current;
        }
    }

    void display()
    {
        Node* current = head;

        while (current != nullptr)
        {
            cout << current->data << " ";
            current = current->next;
        }
    }
};

int main()
{
    DoublyLinkedList list;

    list.append(10);
    list.append(20);
    list.append(30);

    cout << "Doubly Linked List: ";

    list.display();

    return 0;
}
