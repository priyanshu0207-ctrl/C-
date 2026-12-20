// Program to write the data in the file
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout; //ofstream is a class used to write in a file annd fout is its object
    fout.open("basics.cpp"); //open is a member function of ofstream class to open a file
    fout<<"Hello Everyone"; //fout used to write in the file which is opened previously
    fout.close(); //close is a member function to close the file
}

//Program to read the data from the file
#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream fin; //fin is the obj of ifstream class
    fin.open("basics.cpp");
    char c;  //char c read the value from the file
    c=fin.get(); //get() fun reads the all spaces in the file between words
    while(!fin.eof()){
        cout<<c;
        c=fin.get();
    }
    fin.close();
}