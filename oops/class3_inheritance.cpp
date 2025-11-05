//
#include<iostream>
using namespace std;

class Vehicle{ // base class ,parent class
    public:
     int tyresize;
     int enginesize;
     string companyname;

     Vehicle(){
        cout<<"vehicle ka constructor call hua"<<endl;
     }

     void showcompanyname(){
        cout<<companyname;
     }

};

class Car : public Vehicle{ //derived class , child class
    public:
     int steeringSize;
};

class Bike : public Vehicle{
 public:
    int handleSize;
    Bike(){
        cout<<"bike ka constructor call hua"<<endl;
    }
};



int main(){
 Bike honda; // jabi object banta ha to constructor call hota ha but bike is depend on vehical but uski poperties to a sakti ha tub vo vehical ka object ho ga
 // for class variable link with object but for static it link to class
 // bike is child of vehical (parent) so it inherit all propertyies if need there must be need object of vehical 
 //so there is cretion of object in bg
 honda.tyresize = 5;
 honda.handleSize = 10;
 honda.enginesize = 500;
 cout<<honda.tyresize<<endl;
 honda.showcompanyname();
}