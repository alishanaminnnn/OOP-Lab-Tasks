#include <iostream>
using namespace std;

class Distance
{
private:
    int feet;
    float inches;
public:
    Distance()
    {
        feet = 0;
        inches = 0.0;
    }
    void getInfo()
    {
        cout << "Enter feet: ";
        cin >> feet;
        cout << "Enter Inches: ";
        cin >> inches;
    }
    void showInfo()
    {
        cout << "\nFeet: " << feet;
        cout << "\nInches: " << inches<<endl;
    }
    Distance operator+(Distance &d)
    {
        Distance temp;
        temp.feet = feet + d.feet;
        temp.inches = inches + d.inches;
        return temp;
    }
};
int main()
{
    Distance d1;
    d1.getInfo();
    d1.showInfo();
    Distance d2;
    d2.getInfo();
    d2.showInfo();
    Distance d3 = d1 + d2;
    d3.showInfo();
    return 0;
}
