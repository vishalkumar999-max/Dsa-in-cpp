#include<iostream>
using namespace std;
class Vehicle{ // base class ,parent class
    public:
     int tyresize;
     int enginesize;
 
  virtual void show(){
      cout<<"mai A ka show"<<endl;
   }

    };


class Bike : public Vehicle{
 public:
    int handleSize;
   
    
    void show(){// overriding of A ka function
        cout<<"mai B ka show hu"<<endl;
    }

};



int main(){
 Vehicle a;
 Bike b;
 cout<<sizeof(a)<<endl;
 cout<<sizeof(b);
}