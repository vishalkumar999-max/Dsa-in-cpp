#include<iostream>
using namespace std;

class Bike{
   public:
    int tyresize; 
    int enginesize;
    
    //default constructor
    Bike (){
        cout<<"constructor call hua"<<endl;
    }

    // parameterized constructor --> value intiliaze karna ka liya
    Bike (int tyresize , int enginesize){
        this->tyresize = tyresize;
        this->enginesize = enginesize;
        cout<<"constructor call hua"<<endl;
    }
};

int main(){
    Bike tvs(12,123); // object creation --> this is by default call constructor whiich allocate memory to object
    Bike honda(13,1234);// jitni bar obj bana ga utni bar constructor call ho ga

     cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
      cout<<honda.tyresize<<" "<<honda.enginesize<<endl;
}