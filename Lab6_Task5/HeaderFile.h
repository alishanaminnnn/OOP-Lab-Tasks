#include<iostream>
#include<string>
using namespace std;

class Employee{

public:
   string name;
   int EmployeeID;
   int BasicSalary;
   void inputData();
   int calculateBonus();
   void displayDetails();
};
