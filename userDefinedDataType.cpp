#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rn;
    float gpa;
};
int main(){
Student s1;
s1.name= "Priyanshu Tomar";
s1.rn = 45;
cout<<"Enter gpa:"<<endl;
cin>>s1.gpa;

cout<<"Gpa of S1:"<<s1.gpa<<endl;
cout<<s1.name<<""<<s1.gpa<<""<<s1.rn<<endl;
    return 0;
} 