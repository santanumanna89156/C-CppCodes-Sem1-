#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) : name(n), age(a) {}

    void displayPerson() const {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Student : public Person {
private:
    int roll;

public:
    Student(string n, int a, int r)
        : Person(n, a), roll(r) {}

    void displayStudent() const {
        displayPerson();
        cout << "Roll: " << roll << endl;
    }
};

int main() {
    Student a("Shantanu", 18, 22);
    Student b("Urvi", 18, 29);

    a.displayStudent();
    cout << endl;
    b.displayStudent();

    return 0;
}
