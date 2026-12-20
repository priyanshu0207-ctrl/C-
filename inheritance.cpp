// single level inheritance
#include<iostream>
using namespace std;
class Scooty{                        //Scooty parent class
    public:
    int topspeed;
    float  mileage;
};
class Bike : public Scooty{            // class bike extends scooty //Derived class
public:
int gears;
};
int main(){
Bike b1;
b1.topspeed= 340;
b1.mileage= 45;
b1.gears= 4;

}

// mutilevel inheritence
#include<iostream>
using namespace std;
class Vehicle{                        // parent class
    public:
    int topspeed;
    float  mileage;
};
class Bike : public Vehicle{            // class bike extends vehicle //Derived class
public:
int gears;
};
class Car : public Vehicle{
    public:
};

//multiple inheritance
#include<iostream>
using namespace std;
class Cricketer{
    public:
    int runs;
    int wicket;
    float avg;
};
class Engineer{
    public:
    int experience;
    string domain;
};
class AllRounder : public Cricketer,Engineer{
    public:
    string name;
};