#include<iostream>
using namespace std;

class vehical{
private: 
    int a_ka_private; 
protected: 
    int a_ka_protected;
public: 
    int a_ka_public;

   virtual void show(){
        cout<<"mai A ka show"<<endl;
    }
   
};


class Bike :  public vehical{
 public:
    int b_ka_public;


    void show(){// overriding of A ka function
        cout<<"mai B ka show hu"<<endl;
    }

  };

  class C : public Bike{
    public:
        void show(){

            cout<<"c ka show";
        }
  };
  int main(){
   // A a;
  //  a.show();

   // B b;
    //b.show();

    
   // b.A::show();
   // through pointer

   //compliler pov -> vehical type ha to uska call hoga 
   // compile time binding
   // to virtuL func ki runtime binding ho gi so at complile til me it skip
   //runtime pov --> bike type ka ha tko bike ka call hona cahiya
   // solution is using virtual function
   // Bike b;
   // vehical *a;
   // a = &b;// a ka type ha veheical but it store address  of b
    // this wkork in runtime

    // a= new Bike;
   // a->show();
    // a= new vehical;
    // a->show();

     Bike *b;
     b = new C;
     b->show();
}


