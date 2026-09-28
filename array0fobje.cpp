#include<iostream>
using namespace std;
class Employee{
    string name;
    int id;
    public:
    void getdata();
    void putdata();
};
void Employee::getdata(){
    cout<<"enter name :"<<endl;
    cin>>name;
    cout<<"Enter id:"<<endl;
    cin>>id;
}
void Employee::putdata(){
    cout<<"Name of the Employee:"<<name<<endl;
    cout<<"ID of the Employee:"<<id<<endl;
}
int main(){
Employee e[5];
for(int i=0;i<=4;i++){
    e[i].getdata();
}
for(int i=0;i<=4;i++){
    e[i].putdata();
}
return 0;
}                                                   