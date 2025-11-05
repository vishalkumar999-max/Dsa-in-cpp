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

void display(Node* head){
     Node* temp = head;
    while(temp != NULL){
        cout<<temp->val;
        temp = temp->next;
        
    }

}

int  linkedlistsize(Node* head){
    Node* temp = head;
    int size =0;
    while(temp!= NULL){
       
        temp = temp->next;
         size++;
    }
 return size;
}

int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;

    //cout<<a->next->val;//--> b
    //display(a);
    cout<<linkedlistsize(a);
   
}