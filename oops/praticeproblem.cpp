#include<iostream>
using namespace std;

// how the function access  privte data
class book{
    private:
     string name; // these are data member
     int price;
     int number_of_page;

    public:
       int countbooks(int p){ // member function
            if(price<p)
                return 1;
                else 
                    return 0;
        }

        bool isbookpresent(string title){
            if(name == book)
                return true;
            else 
                return false;
        }
};

int main(){
    book harraypotter;
    harraypotter.name = hi;
    harraypotter.price = 1000;
    harraypotter.number_of_page = 500;
 
    cout<<harraypotter.countbooks(2000);
}