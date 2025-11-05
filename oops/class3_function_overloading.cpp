//
#include<iostream>
using namespace std;

class Bike{
   public:
  
    int tyresize; 
    int enginesize;

   // constructor overloading
    Bike (int ts , int es): tyresize(ts),enginesize(es){ }
    Bike (int ts): tyresize(ts),enginesize(100){}
    Bike(): tyresize(12) , enginesize(100){}

   
    
};

//function overloading
void add(int a,int b){
    cout<<a+b<<endl;
}

void add(int a){
    cout<<10+a;
}

void calculateArea(int l , int b){
    cout<<l*b;

}

void calculateArea(int l){
    cout<<l*l;

}

void calculateArea(float s){
    cout<<3.14*s*s;

}


int main(){
add(2,3);
add(2);

    Bike tvs(12,123); // object creation --> this is by default call constructor whiich allocate memory to object
    Bike honda(13,1234);// jitni bar obj bana ga utni bar constructor call ho ga
   

    

     //cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
     // cout<<honda.tyresize<<" "<<honda.enginesize<<endl;

    

}