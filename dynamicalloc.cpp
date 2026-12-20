#include<iostream>
using namespace std;
int main(){
int *ptr= new int(90);  //memory allocated at run time and is stored in heap memory
cout<<*ptr<<endl;

    return 0;
}