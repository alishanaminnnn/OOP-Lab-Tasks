#include<iostream>
#include"HeaderFile.h"
using namespace std;


int main(){
Employee e11;
cout<<"-----DATA ENTRY------"<<endl;
e11.inputData();
cout<<"------BONUS-----"<<endl;
cout<<"Bonus: "<< e11.calculateBonus() << endl;
cout<<"------DETAILS----"<<endl;
e11.displayDetails();
    return 0;
}