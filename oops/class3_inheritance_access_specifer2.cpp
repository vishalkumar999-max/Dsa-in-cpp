#include<iostream>
using namespace std;

class A{
private: // can't be inherited
    int a_ka_private; // can't access from outside 
protected: //  can be inherited
    int a_ka_protected;// can't access from outside
public: //can be access can be inherited
    int a_ka_public; // can be access from out
};

class B : private A{
};

class B : protected A{// A sa jo variable a raha vo b ka liya protected raha ga
        };

class B : public A{ // A sa jo variable a raha vo b ka liya public raha ga
    public:
         int b_ka_public; 
    // jo A ka private ha vo B ka under kahe nahi aiya ga
};

class C : public B{// b_ka_public as public , a_ka_public , a_ka_protected as protected
 public:
    int c_ka_public;
} ;
int main(){
    B b;
    b.b_ka_public =10;
}


// why when it come to b it become public then why we can't access protected varible from a come to b it become public then why  we can't access
// we can't down grad the security
// private-->protected-->public