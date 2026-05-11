#include<iostream>
using namespace std;

class PaymentSystem{
    protected:
    int oAmount;
    int fee;
    int reFund;
    int fAmount=0;
public:
    virtual void pay(int x)=0;
    virtual void refund(int y)=0;
    virtual void display()=0;
};

class EasyPaisa: public PaymentSystem{

public:
    void pay(int p){
        oAmount=p;
        fee=(oAmount/100)*2;
        fAmount=oAmount-fee;
    }

    void refund(int rf){
        reFund=rf;
    }

    void display(){
        cout<<"-----EASYPAISA----"<<endl;
        cout<<"Original Amount: "<<oAmount<<endl;
        cout<<"Fee: "<<fee<<endl;
        cout<<"Final Amount: "<<fAmount<<endl;
        cout<<"Refund: "<<reFund<<endl<<endl;
    }
};

class JazzCash: public EasyPaisa { 
public:
    void pay(int p){
        oAmount=p;
        fee=(oAmount/100)*5;
        fAmount=oAmount+fee;
    }

    void refund(int rf){
        reFund=rf;
    }

    void display(){
        cout<<"----JAZZCASH----"<<endl;
        cout<<"Original Amount: "<<oAmount<<endl;
        cout<<"Fee: "<<fee<<endl;
        cout<<"Final Amount: "<<fAmount<<endl;
        cout<<"Refund: "<<reFund<<endl<<endl;
    }
};

int main(){
    PaymentSystem *ptr;

    EasyPaisa ep;
    ptr=&ep;
    ptr->pay(200);
    ptr->refund(12);
    ptr->display();

    JazzCash jc;
    ptr=&jc;
    ptr->pay(200);
    ptr->refund(12);
    ptr->display();

    return 0;
}