#include <iostream>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    float salary;
};

int main()
{
    Employee e1;

    e1.id = 101;
    e1.name = "Avinash";
    e1.salary = 25000;

    cout << "Employee ID: " << e1.id << endl;
    cout << "Employee Name: " << e1.name << endl;
    cout << "Employee Salary: " << e1.salary << endl;

    return 0;
}