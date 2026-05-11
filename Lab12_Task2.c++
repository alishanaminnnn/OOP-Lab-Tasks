#include<iostream>
using namespace std;

class FeeSystem{
    protected:
    int submittedAmount;
    int fee;
    int newO;
    int returnF;
    public:
    virtual void submitFee(int tf)=0;
    virtual void returnFee(int rf)=0;
    virtual void display()=0;
};
class BankTransfer: public FeeSystem{
    void submitFee(int tf){
        submittedAmount=tf;
        fee=100;
        newO=submittedAmount-fee;
    }
    void returnFee(int rf){
        returnF=rf;
    }
    void display(){
        cout<<"---TRANSFER-DETAILS---\n";
        cout<<"Amount: "<<submittedAmount<<endl;
        cout<<"Fee: "<<fee<<endl;
        cout<<"Final Amount: "<<newO<<endl;
    }

};
class CreditCard: public FeeSystem{
    void submitFee(int tf){
        submittedAmount=tf;
        fee=(submittedAmount/100)*3;
        newO=submittedAmount+fee;
    }  
    void returnFee(int rf){
        returnF=rf;
    }
    void display(){
        cout<<"---CREDITCARD-DETAILS---\n";
        cout<<"Amount: "<<submittedAmount<<endl;
        cout<<"Fee: "<<fee<<endl;
        cout<<"Final Amount: "<<newO<<endl;
    } 
};

int main(){
    FeeSystem *ptr;
    BankTransfer bt;
    ptr=&bt;
    ptr->submitFee(300);
    ptr->returnFee(30);
    ptr->display();
    CreditCard cc;
    ptr=&cc;
    ptr->submitFee(600);
    ptr->returnFee(20);
    ptr->display();

    return 0;
}