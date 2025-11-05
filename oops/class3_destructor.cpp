#include<iostream>
using namespace std;

class Bike{
   public:
    int tyresize; 
    int enginesize;

    // parameterized constructor --> value intiliaze karna ka liya
    Bike (int tyresize , int enginesize){
        this->tyresize = tyresize;
        this->enginesize = enginesize;
        cout<<"constructor call hua"<<endl;
    }

    ~Bike(){ // distructor
        cout<<"destructor call hua";
    }
};

// understand scope
void add(int a, int b){
    int c = 10;
}

int main(){
    Bike tvs(12,123); // object creation --> this is by default call constructor whiich allocate memory to object
    Bike honda(13,1234);// jitni bar obj bana ga utni bar constructor call ho ga
bool flag = true;
    if(flag == true){ // when out of scope distructor is call
        Bike bmw(17,343);
        cout<<bmw.tyresize<<" "<<bmw.enginesize<<endl;
    }
     cout<<tvs.tyresize<<" "<<tvs.enginesize<<endl;
      cout<<honda.tyresize<<" "<<honda.enginesize<<endl;

    

    // cout<<c; //  only known inside the function but we try to print 
    }// first print all then } after this distructor is called