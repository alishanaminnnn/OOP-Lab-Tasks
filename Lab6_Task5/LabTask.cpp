#include<iostream>
#include<string>
#include"HeaderFile.h"
using namespace std;

void Employee::inputData(){

cout<<"Enter Employee Name: ";
cin.ignore();
getline(cin,name);
cout<<"Enter Employee ID: ";
cin>>EmployeeID;
cout<<"Enter Basic Salary: ";
cin>>BasicSalary;

}

int Employee::calculateBonus(){
    return BasicSalary*0.10;
}

void Employee::displayDetails(){
    cout<<"Name: "<<name<<endl;
    cout<<"Id: "<<EmployeeID<<endl;
    cout<<"Basic Salary: "<<BasicSalary<<endl;
    cout<<"Bonous : "<<calculateBonus();
    


}