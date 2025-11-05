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

int main(){// how the pointer work in class
    Student *s = new Student("raghav",56,100);
    cout<<s->name<<endl;
   
     cout<<s->name<<endl;
   
 
}