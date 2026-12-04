// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;

int main()
{
    int stack[5];
    int top = -1;
    int value;
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter value: ";
        if (!(cin >> value))
        {
            cout << "Invalid input." << endl;
            return 1;
        }

        top++;
        stack[top] = value;
    }
    cout << "\nStack:\n";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << endl;
    }

    return 0;
}
