#include<iostream>
using namespace std;
class Customer{
    string name;
    int balance, acc_no;
    public:
    Customer(string name, int balance, int acc_no){
        this->name=name;
        this->balance=balance;
        this->acc_no=acc_no;
    }
    
    void credit(int amount){
        if(amount>0){
            balance+=amount;
            cout<<"Acc credited with "<<amount<<endl;
            cout<<"Total balance:"<<balance<<endl;
        }
        else {
            throw "Negative amount not accepted";
        }
    }
    void withdraw(int amount){
        if(amount>0 && balance>=amount){
            balance-=amount;
            cout<<"Amount withrawed successfully"<<endl;
            cout<<"Remaining amount:"<<balance<<endl;
        }
        else if(amount<0){
            throw "PLease enter positive value amount";
        }
        else{
            throw "Enter valid ampunt";
        }
    }
};
int main(){
    Customer C("Priyanshu",9000,228);
    try{
        C.credit(2500);
        C.withdraw(600);
    }
    catch(const char *e){
        cout<<"Exception occured"<<endl;
    }
}