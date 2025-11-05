// Diamond problem ****
// 2 instanse of base class are present in the derived class 
// B derived A,C derived A  and D derived B+c
// now D has 2 instance of A

#include<iostream>
using namespace std;


class A{
private: 
    int a_ka_private; 
protected: 
    int a_ka_protected;
public: 
    int a_ka_public;
    A(){
        cout<<" A ka constructor\n";
    }
};


class B : virtual public A{
 public:
    int b_ka_public;
B(){
        cout<<"B ka constructor";
    }
  };

class C : virtual public A{
public:
    int c_ka_public;

C(){
    cout<<"c ka constructor\n";
}
};

class D : public B, public C{
    public:
        int d_ka_public;

    void show(){
    // cout<<a_ka_public;// not undserstand
     //cout<<C::a_ka_public;
      cout<<a_ka_public;
       }
}; 

int main(){
    D d;
    d.a_ka_public = 10;
    d.show();
}