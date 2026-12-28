#include <iostream>
using namespace std;

int main()
{
    int stack[10];
    int top = -1;

    // Push operation
    stack[++top] = 100;
    stack[++top] = 200;
    stack[++top] = 300;

    cout << "Stack elements: ";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << " ";
    }

    // Pop operation
    cout << "\nDeleted element: " << stack[top];
    top--;

    cout << "\nAfter pop: ";

    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << " ";
    }

    return 0;
}