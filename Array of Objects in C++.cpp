#include <iostream>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main()
{
    Student s[3];

    for (int i = 0; i < 3; i++)
    {
        cout << "Enter Roll Number and Name: ";
        cin >> s[i].rollNo >> s[i].name;
    }

    cout << "\nStudent Details:\n";

    for (int i = 0; i < 3; i++)
    {
        s[i].display();
    }

    return 0;
}