#include<iostream>
using namespace std;

class A{
private: //canot be access  can't be inherited
    int a_ka_private;
protected: // can't be access can be inherited
    int a_ka_protected;
public: //can be access can be inherited
    int a_ka_public;
};

//class B : private A{
// A sa jo variable a raha vo b ka liya private raha ga
//};

//class B : protected A{// A sa jo variable a raha vo b ka liya protected raha ga
        //};

class B : public A{ // A sa jo variable a raha vo b ka liya public raha ga
    public:
         int b_ka_public; 
    // jo A ka private ha vo B ka under kahe nahi aiya ga
};

int main(){
    B b;
    b.b_ka_public =10;
}