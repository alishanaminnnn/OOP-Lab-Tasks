#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int id;
    float salary;
    float bonus;

public:
    Employee(string n, int i, float s);
    void calculateBonus();
    void display();
};

Employee::Employee(string n, int i, float s) {
    name = n;
    id = i;
    salary = s;
    bonus = 0;
}


void Employee::calculateBonus() {
    bonus = salary * 0.10;
}

void Employee::display() {
    cout << "---- Employee Info ----" << endl;
    cout << "Name: " << name << endl;
    cout << "ID: " << id << endl;
    cout << "Basic Salary: " << salary << endl;
    cout << "Bonus: " << bonus << endl;
    cout << "Final Salary: " << salary + bonus << endl;
    cout << endl;
}

int main() {

    Employee e1("Ali", 101, 50000);
    Employee e2("Ahmed", 102, 60000);
    Employee e3("Sara", 103, 55000);

    e1.calculateBonus();
    e2.calculateBonus();
    e3.calculateBonus();

    e1.display();
    e2.display();
    e3.display();

    return 0;
}
