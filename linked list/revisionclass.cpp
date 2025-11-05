#include<iostream>
using namespace std;

class Student{
public:
    string name;
    int rno;
    float marks;
    Student(string name, int rno, float marks){
        this->name = name; // (*this).name = name;
        this->rno = rno;
        this->marks = marks;

    }
};
void change(Student *s){//not at address but this happen in copy or another location if need then & use this
    s->name = "vishal";
}

int main(){
    Student s("raghav",56,100);
    cout<<s.name<<endl;
   // change(s); // not chamge because this passs by value
     cout<<s.name<<endl;
    Student* ptr = &s; 
 //  (*ptr).name = "harsh";
   ptr->name = "sanket"; // both are same
   cout<<s.name<<endl;
   
}