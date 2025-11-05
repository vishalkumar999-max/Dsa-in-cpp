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


class B : protected A{
 public:
    int b_ka_public;
B(){
        cout<<"B ka constructor";
    }
  };



int main(){
 
    B b;
}


