#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rn;
    float gpa;
};
void print(Student A){
   cout<<A.name<<" "<<A.gpa<<" "<<A.rn<<endl;
};
int main(){
Student s1;
s1.name= "Priyanshu Tomar";
s1.rn = 45;
s1.gpa= 9.90;
print(s1);
    return 0;
} 