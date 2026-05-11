#include<iostream>
using namespace std;

class Employee {
private:
    static int empCount;
    bool isAdded;        

public:
    string name;
    int id;

    Employee(string n, int i) {
        if (empCount < 10) {
            name = n;
            id = i;
            empCount++;
            isAdded = true;
            cout << "Employee added: " << name << endl;
        } else {
            cout << "No more employees can be added.\n";
            isAdded = false;
        }
    }

    ~Employee() {
        if (isAdded) {
            empCount--;
            cout << "Employee removed: " << name << endl;
        }
    }
    static void showEmployees() {
        cout << "Current Employees: " << empCount << endl;
    }
};

int Employee::empCount = 0;


int main() {
    Employee e1("Ali", 1);
    Employee e2("Ahmed", 2);
    Employee e3("Sara", 3);
    Employee e4("Zain", 4);
    Employee e5("Ayesha", 5);
    Employee e6("Usman", 6);
    Employee e7("Hina", 7);
    Employee e8("Bilal", 8);
    Employee e9("Fatima", 9);
    Employee e10("Omar", 10);
    Employee e11("Extra", 11);
    Employee::showEmployees();
    return 0;
}