#include<iostream>
using namespace std;
class Vehicle{ // base class ,parent class
    public:
     int tyresize;
     int enginesize;
 
    virtual void calculatemileage() = 0;// pure virtual function
    virtual void refuel() = 0;
    };


class Bike : public Vehicle{
 public:
    int handleSize;
   
    
    void calculatemileage(){// overriding of A ka function
        cout<<"mai B ka show hu"<<endl;
    }
    
};



int main(){
Vehicle v;
v.calculatemileage();
}