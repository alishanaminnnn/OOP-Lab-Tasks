#include <iostream>
using namespace std;

class Student
{
public:
    string Name;
    int Rollnumber;
    int Marks;

public:
    Student()
    {
        Name = "Epstein";
        Rollnumber = 48;
        Marks = 10;
    }

public:
    Student(string n, int r, int m)
    {
        Name = n;
        Rollnumber = r;
        Marks = m;
    }

public:
    void display()
    {
        cout << "Name: " << Name << "\n"
             << "Roll Number: " << Rollnumber << "\n"
             << "Marks: " << Marks << "\n";
    }
};

int main()
{
    Student s1;
    Student s2 = {"Alishan", 11, 40};

    cout << "Default Constructor:" << endl;
    s1.display();
    cout << "Paramertrized Constructor:" << endl;
    s2.display();

    return 0;
}