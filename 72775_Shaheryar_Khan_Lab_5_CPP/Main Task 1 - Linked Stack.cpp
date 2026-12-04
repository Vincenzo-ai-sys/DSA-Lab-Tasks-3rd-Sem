// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;

// Node class
class Node
{
public:
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

// Stack class
class Stack
{
private:
    Node* topNode;
    int elementCount;

public:

    //  Constructor
    Stack()
    {
        topNode = nullptr;
        elementCount = 0;
    }

    //  Destructor
    ~Stack()
    {
        while (topNode != nullptr)
        {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }

    //  Check whether stack is empty
    bool isEmpty()
    {
        return topNode == nullptr;
    }

    //  Push: Insert element at the top
    void push(int value)
    {
        Node* newNode = new Node(value);

        newNode->next = topNode;
        topNode = newNode;

        elementCount++;

        cout << value << " pushed into stack." << endl;
    }

    // Pop: Remove element from the top
    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty. Cannot pop." << endl;
        }
        else
        {
            Node* temp = topNode;

            cout << temp->data << " popped from stack." << endl;

            topNode = topNode->next;

            delete temp;

            elementCount--;
        }
    }

    // Top: Return the top element
    int top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
            return -1;
        }

        return topNode->data;
    }

    // Size: Return number of elements
    int size()
    {
        return elementCount;
    }
};

// Main function
int main()
{
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nTop element: " << s.top() << endl;

    cout << "Stack size: " << s.size() << endl;

    s.pop();

    cout << "\nTop element after pop: " << s.top() << endl;

    cout << "Stack size: " << s.size() << endl;

    if (s.isEmpty())
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        cout << "Stack is not empty." << endl;
    }

    return 0;
}
