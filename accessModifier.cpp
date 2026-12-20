#include<iostream>
using namespace std;
class Student{    private:
    int marks;
    public:
    string name;
    int rno;
    Student(string name,int rno,int marks){
        this->marks=marks;
        this->name=name;
        this->rno=rno;
    }
     void showinfo(){
        cout<<name<<" "<<marks<<" "<<rno<<endl;
    }
};
int main(){
    Student s1("Priyanshu",92,96.6);
     s1.showinfo();
}