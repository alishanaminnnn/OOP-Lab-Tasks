#include<iostream>
using namespace std;

class Professor{
    string professorName;
    int ID;
    string specialize;
    public:
    Professor(string pn,int id,string sp): professorName(pn),ID(id),specialize(sp){
    }
    void Display(){
        cout<<"Name: "<<professorName;
        cout<<"\nID: "<<ID;
        cout<<"\nSpecialization: "<<specialize;
    }
};
class Department{
    string departmentName;
    Professor *p;
    public:
    Department(string D,Professor *pf):departmentName(D),p(pf){
        p->Display();
        cout<<"\nDepartment: "<<departmentName;
    }
};
int main(){
    Professor p("ali",21,"botany");
    Department d("AI",&p);


    return 0;
}