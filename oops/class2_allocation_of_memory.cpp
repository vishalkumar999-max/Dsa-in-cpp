// dynamic allocation of memory
#include<iostream>
using namespace std;

class player{
 private:
 
    int health;
    int age;
    int score;
    bool alive;

    public:
     int gethealth(){
        return health;
     }

     int getage(){
        return age;
     }

     int getscore(){
        return score;
     }

     int isalive(){
        return alive;
     }

     void sethealth(int health){
      // player::health = health;// basic meaning player ki health  why this becze create confusion for what is about talking
      //OR using this keyword
      
      // understand scope and also pointer
      this->health = health; // pr this.health = health
    }

     void setscore(int score){
      this->score = score;
     }

     void setage(int age){
       this->age = age;
     }

    void setalive(bool alive){
        this->alive = alive;
    }

};

 int addscore(player a, player b){
     return a.getscore() + b.getscore();
 }

 player getmaxscoreplayer(player a, player b){
    if(a.getscore() > b.getscore())
      return a;
    else 
      return b;
 }
int main(){

   cout<<"\n\n\n\n";
 player amit;// object creation 
 player harsh; // conpile time,static alloction

 player *urvi = new player; // run time dynamic allocation of object
 player urviobject = *urvi; // derefence urvi and create new object

 harsh.setage(21);
 harsh.setscore(100);
 harsh.sethealth(70);
 harsh.setalive(true);

amit.setage(23);
amit.setscore(10);
amit.sethealth(78);
amit.setalive(true);


urviobject.setage(40);
urviobject.setscore(20);
urviobject.sethealth(78);
urviobject.setalive(true);

cout<<urviobject.getscore()<<endl;

 cout<<addscore(amit , harsh)<<endl;
 //cout<<getmaxscoreplayer(amit,harsh); // this give problem why 

 player sanket = getmaxscoreplayer(amit,harsh); // store one object in another object how
 cout<<sanket.getscore();
}
// another way
// (*urvi).sethealth(55); or urvi->sethealth(55)
//cout<<(*urvi)