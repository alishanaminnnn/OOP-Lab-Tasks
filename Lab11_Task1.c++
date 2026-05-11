#include<iostream>
using namespace std;

class  Person{
    protected:
    string Name;
    int Age;
    public:
    void SetPersonDetails(string n,int a)
    {
        Name=n;
        Age=a;
    }
    void displayDetail()
    {
        cout<<"\n\n----PERSONAL INFO----\n";
        cout<<"Name: "<<Name<<endl;
        cout<<"Age: "<<Age<<endl<<endl;
    }

};
class AcademicRecord:virtual public Person{
    protected:
    float GPA;
    string Major;
    public:
    void setAcademicDetails(float gpa,string m)
    {
        GPA=gpa;
        Major=m;
    }
    void displayAcademmicDetails()
    {
        cout<<"\n\n----ACADEMIC INFO----\n";
        cout<<"GPA: "<<GPA<<endl;
        cout<<"Major: "<<Major<<endl<<endl;       
    }
};
class Scholarship: public AcademicRecord{
    int scholarshipAmount;
    public:
    void evaluateScholarship()
    {
        if (GPA>=3.5 && Age<25)
        {
            scholarshipAmount=50000;
        }
        else
        {
            scholarshipAmount=0;
        }
    }
    void displayScholarshipDetails()
    {
        cout<<"\n\n----SCHOLARSHIP INFO----\n";  
        cout<<"Amount: "<<scholarshipAmount;    
    }
};

int main(){
    Scholarship  p;
    p.SetPersonDetails("Alishan",23);
    p.displayDetail();
    p.setAcademicDetails(3.6,"AI");
    p.displayAcademmicDetails();
    p.evaluateScholarship();
    p.displayScholarshipDetails();

    return 0;
}