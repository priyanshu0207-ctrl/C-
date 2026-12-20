//Function Overriding : Dependent on inheritance,,,,when both parent and child contains same function but different implementation
/*#include<iostream>
using namespace std;
class Parent{
       public:
       void show(){
       cout<<"Parent class";
       }

};
class Child : public Parent{
    public:
    void show(){
        cout<<"Child Class"<<endl;
    }
};
int main(){
    Child c1;
    c1.show();
    Parent p1;
    p1.show();
}*/

//Virtual Functions
#include<iostream>
using namespace std;
class Parent{
       public:
       void show(){
       cout<<"Parent class";
       }
       virtual void add(int x,int y){
        cout<<x+y<<endl;
       }

};
class Child : public Parent{
    public:
    void show(){
        cout<<"Child Class"<<endl;
    }
    void add(int a,int b){
        cout<<a+b<<endl;
    }
};
int main(){
    Child c1;
    c1.add(25,25);
}