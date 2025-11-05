#include<iostream>
using namespace std;

class Bike{
   public:
   static int noOfBike; // aya sab ka liya same raha ga 1 of all it also present when obj is not created
    int tyresize; 
    int enginesize;

   
    Bike (int tyresize , int enginesize){
        this->tyresize = tyresize;
        this->enginesize = enginesize;
       
    }

    static void setNoOfBike(){ // only use for static
        noOfBike++;
    }

    
};

void  print(){
   static int b = 10;// after static b ak hi bar bana ga
    cout<<b<<endl;
    b++;
}

int b=1;
int Bike::noOfBike = 10; // globaly declare
int main(){

    int b = 2;
    cout<<b;
    cout<<::b;// with scope resolution operator we define ilaka
    print();
     print();
     print();
    Bike tvs(12,123); // object creation --> this is by default call constructor whiich allocate memory to object
    Bike honda(13,1234);// jitni bar obj bana ga utni bar constructor call ho ga
    cout<<tvs.noOfBike<<endl;
     cout<<honda.noOfBike<<endl;

    

     //cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
     // cout<<honda.tyresize<<" "<<honda.enginesize<<endl;

    

}