#include <iostream>
#include <string>
using namespace std;

class Employee
{
    string name;
    float basic;

public:
    void accept()
    {
        cout << "Enter employee name: ";
        cin >> name;

        cout << "Enter basic salary: ";
        cin >> basic;
    }

    void display()
    {
        float DA = basic * 0.20;
        float HRA = basic * 0.10;
        float gross = basic + DA + HRA;

        cout << "\nEmployee Name : " << name;
        cout << "\nBasic Salary  : " << basic;
        cout << "\nDA (20%)      : " << DA;
        cout << "\nHRA (10%)     : " << HRA;
        cout << "\nGross Salary  : " << gross << endl;
    }
};

int main()
{
    Employee e;

    e.accept();
    e.display();

    return 0;
}
