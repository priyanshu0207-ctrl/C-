//Any class having pure virtual function automatically becomes an abstract class.
#include<iostream>
using namespace std;
class Shape{
    
     virtual void draw()=0;
};
class Circle:public Shape{
    public:
    void draw(){
        cout<<"Drwaing a circle."<<endl;
    }
};
int main(){
    Circle c;
    c.draw();
}
