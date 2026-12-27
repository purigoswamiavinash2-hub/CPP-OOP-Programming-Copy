#include <iostream>
using namespace std;

class Calculator
{
public:
    int a, b;

    void input()
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void addition()
    {
        cout << "Addition: " << a + b << endl;
    }

    void subtraction()
    {
        cout << "Subtraction: " << a - b << endl;
    }
};

int main()
{
    Calculator c1;

    c1.input();
    c1.addition();
    c1.subtraction();

    return 0;
}