#include<iostream>
using namespace std;

class Bike{
   public:
  
    int tyresize; 
    int enginesize;

   
    Bike (int ts , int es): tyresize(ts),enginesize(es){ }

   
    
};



int main(){


    Bike tvs(12,123); // object creation --> this is by default call constructor whiich allocate memory to object
    Bike honda(13,1234);// jitni bar obj bana ga utni bar constructor call ho ga
   

    

     //cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
     // cout<<honda.tyresize<<" "<<honda.enginesize<<endl;

    

}