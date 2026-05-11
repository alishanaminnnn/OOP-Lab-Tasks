#include <iostream>
#include <string>
using namespace std;

class Result
{
public:
    string StudentName;
    int Rollnumber;
    int Marks[5];

public:
    Result()
    {
        StudentName = "Epstein";
        Rollnumber = 8600;
        Marks[0] = 20;
        Marks[1] = 30;
        Marks[2] = 40;
        Marks[3] = 50;
        Marks[4] = 60;
    }

public:
    Result(string n, int r, int m[])
    {
        StudentName = n;
        Rollnumber = r;
        for (int i = 0; i < 5; i++)
        {
            Marks[i] = m[i];
        }
    }

public:
    void Display()
    {
        cout << "----INFO----" << endl;
        cout << "Name :" << StudentName << endl;
        cout << "RollNumber: " << Rollnumber << endl;
        for (int i = 0; i < 5; i++)
        {
            cout << "Marks of Student " << i + 1 << " : " << Marks[i] << endl;
        }
    }

public:
    void Average()
    {
        int sum = 0;

        for (int i = 0; i < 5; i++)
        {
            sum += Marks[i];
        }

        float average = sum / 5.0;

        cout << "Average: " << average << endl;

        if (average >= 50)
        {
            cout << "Result: PASS";
        }
        else
        {
            cout << "Result: FAIL";
        }
    }
};

int main()
{
    string name;
    int roll, mark[5];
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter RollNumber: ";
    cin >> roll;
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter marks of Student " << i + 1 << " : ";
        cin >> mark[i];
    }

    Result r1;
    Result r2(name, roll, mark);

    cout << endl
         << endl
         << endl;
    r1.Display();
    cout << endl;
    r2.Display();

    cout << "\n\n\n------Info of student of Default Constrctor------" << endl;
    r1.Average();
    cout << "\n\n\n------Info of student of Parametrized Constrctor------" << endl;
    r2.Average();

    return 0;
}