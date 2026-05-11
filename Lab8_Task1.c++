#include<iostream>
using namespace std;

class BankAccount{
    private:
    static int totalBalance;
    public:
    int sharedBalance;
    BankAccount(int b)
    {
        sharedBalance=b;
        totalBalance+=sharedBalance;
    }
    static int balanceCount()
    {
        cout<<"\nTotal Balnce: "<<totalBalance;
    }
    ~BankAccount()
    {
        cout<<"\nAccount Closed!";
    }
};
int BankAccount::totalBalance=0;
int main(){
BankAccount s1(2000);
BankAccount::balanceCount();
BankAccount s2(3000);
BankAccount::balanceCount();

    return 0;
}