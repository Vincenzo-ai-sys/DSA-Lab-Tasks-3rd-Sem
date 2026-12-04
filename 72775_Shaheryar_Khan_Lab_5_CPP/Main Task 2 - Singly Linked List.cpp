// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;
// Node Class
class Node
{
public:
    int data;
    Node* next;

    // Constructor
    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

// Singly Linked List Class
class SinglyLinkedList
{
private:
    Node* head;

public:

    // Constructor
    SinglyLinkedList()
    {
        head = nullptr;
    }

    // Insert at Beginning
    void insertAtBeginning(int value)
    {
        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;
    }

    // Insert at End
    void insertAtEnd(int value)
    {
        Node* newNode = new Node(value);
        if (head == nullptr)
        {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    // Insert at Position
    void insertAtPosition(int value, int position)
    {
        if (position < 1)
        {
            cout << "Invalid position!" << endl;
            return;
        }
        if (position <= 1)
        {
            insertAtBeginning(value);
            return;
        }

        Node* temp = head;
        for (int i = 1; i < position - 1 && temp != nullptr; i++)
        {
            temp = temp->next;
        }
        if (temp == nullptr)
        {
            cout << "Invalid position!" << endl;
            return;
        }

        Node* newNode = new Node(value);
        newNode->next = temp->next;
        temp->next = newNode;
    }

    // Delete from Beginning
    void deleteFromBeginning()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // Delete from End
    void deleteFromEnd()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }
        if (head->next == nullptr)
        {
            delete head;
            head = nullptr;
            return;
        }

        Node* temp = head;
        while (temp->next->next != nullptr)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }

    // Delete from Position
    void deleteFromPosition(int position)
    {
        if (position < 1)
        {
            cout << "Invalid position!" << endl;
            return;
        }
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }
        if (position <= 1)
        {
            deleteFromBeginning();
            return;
        }

        Node* temp = head;
        for (int i = 1; i < position - 1 && temp->next != nullptr; i++)
        {
            temp = temp->next;
        }
        if (temp->next == nullptr)
        {
            cout << "Invalid position!" << endl;
            return;
        }
        Node* deleteNode = temp->next;
        temp->next = deleteNode->next;
        delete deleteNode;
    }

    // Search
    bool search(int value)
    {
        Node* temp = head;

        while (temp != nullptr)
        {
            if (temp->data == value)
            {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    // Display
    void display()
    {
        if (head == nullptr)
        {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        while (temp != nullptr)
        {
            cout << temp->data << " -> ";

            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    // Destructor
    ~SinglyLinkedList()
    {
        Node* temp;
        while (head != nullptr)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

// Main Function
int main()
{
    SinglyLinkedList list;
    // Insert
    list.insertAtBeginning(20);
    list.insertAtBeginning(10);
    list.insertAtEnd(30);
    list.insertAtEnd(40);
    cout << "List: ";
    list.display();

    // Insert at position
    list.insertAtPosition(25, 3);
    cout << "After inserting 25: ";
    list.display();

    // Search
    cout << "Searching for 25: ";
    if (list.search(25))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;
    // Delete beginning
    list.deleteFromBeginning();
    cout << "After deleting beginning: ";
    list.display();

    // Delete end
    list.deleteFromEnd();
    cout << "After deleting end: ";
    list.display();
    // Delete position
    list.deleteFromPosition(2);

    cout << "After deleting position 2: ";
    list.display();
    return 0;
}
