// nested class == class inside class
#include<iostream>
using namespace std;

class Gun{
public:
 int ammo;
 int damage;
 int scope;
};

class player{

     class Helmet{ //nested class
     private:
        int hp;
    
        int level;

    public:
      void setHp(int hp){
        this->hp = hp;
      }

      void setLevel(int level){
        this->level = level;
      }
       
      int getlevel(){
        return level;
      }

      int gethp(){
        return level;
      }

    };



 private:
 
    int health;
    int age;
    int score;
    bool alive;
    Gun gun;
    Helmet helmet;

   

    public:
    Gun  getgun(){
        return gun;
    }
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

    void setgun( Gun gun){
        this->gun = gun;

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

    void sethalmet(int level){
        Helmet *helmet = new Helmet; //dynamic allocation
        helmet->setlevel(level);
        int health = 0; 

        if(level == 1)
         health = 25;
        else if(level == 2)
            health = 50;
        else if(level == 3)
          health = 100;
        else 
         cout<<"error, invalid level!!";

        helmet->sethp(health);
        this->helmet = *helmet;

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

Gun akm;
akm.damage(50);
akm.ammo(100);
akm.scope(2);

 harsh.setage(21);
 harsh.setscore(100);
 harsh.sethealth(70);
 harsh.setalive(true);
 harsh.setgun(gun);
 harsh.setHelmet(3);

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
 

 player sanket = getmaxscoreplayer(amit,harsh); // store one object in another object how
 cout<<sanket.getscore();
}
