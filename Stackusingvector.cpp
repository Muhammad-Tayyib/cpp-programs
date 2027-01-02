#include <iostream>
#include <vector>
using namespace std;

vector<int> s;

// Push function
void push(int value)
{
    s.push_back(value);

    cout << value << " inserted\n";
}

// Pop function
void pop()
{
    if (s.empty())
    {
        cout << "Stack Underflow\n";
    }
    else
    {
        cout << s.back() << " deleted\n";

        s.pop_back();
    }
}

// Display function
void display()
{
    for (int i = s.size() - 1; i >= 0; i--)
    {
        cout << s[i] << endl;
    }
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    
    cout << "\nStack elements:\n";
    display();

    pop();

    cout << "\nAfter deletion:\n";
    display();

    return 0;
}