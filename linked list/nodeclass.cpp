#include<iostream>
using namespace std;

class Node{// this is linked list node
    public:
 int val;
 Node* next;

 Node(int val){
    this->val = val;
    this->next = next;
 }
};


int main(){
    // 10 20 30  40
    Node a(10);
   
    Node b(20);
    
    Node c(30);
    
    Node d(40);
   
 
        // forming linked list
   a.next = &b;// a.next is a pointer
   b.next = &c;
    c.next = &d;
 
    d.next = NULL;
    
    //cout<<(*(a.next)).val;
   // cout<<(a.next)->val<<endl;
   // (a.next)->val = 70;
   // cout<<(a.next)->val<<endl;
   //cout<<(( a.next)->next)->val;
   // print d ka val
   //cout<<((( a.next)->next)->next)->val;//*(*(*(*(a.next)).next).next).val

    Node temp = a;
    while(1){ // temp.next != NULL because it can't print last node
        cout<<temp.val; // null ka koi next nahi ho ta
        if(temp.next == NULL) break;
        temp = (*(temp.next));//* --> dereferance
    }

}