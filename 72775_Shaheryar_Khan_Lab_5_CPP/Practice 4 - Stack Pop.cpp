// Name: Shaheryar Khan | SAP ID: 72775
#include <iostream>
using namespace std;
int main()
{
    int stackArray[5];
    int top = -1;
    stackArray[++top] = 10;
    stackArray[++top] = 20;
    stackArray[++top] = 30;
    cout << "Top before Pop: "
         << stackArray[top] << endl;
    top--;
    cout << "Top after Pop: "
         << stackArray[top] << endl;
    return 0;
}
