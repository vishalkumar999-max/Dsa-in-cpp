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

void display_recursively(Node* head){
    if(head == NULL) return;
 cout<<head->val;
    display_recursively(head->next);
}

void display_reverse(Node* head){
    if(head == NULL) return;
    display_recursively(head->next);
    cout<<head->val;
}

void insertAtend(Node* head , int val){
    Node t = new Node(val);
    while(head->next!=NULL){
        head = head->next;
        
    }
    head->next = t;
}



int main(){
    // manual implementation
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;

    display_recursively(a);
    insertAtend(a,80);
    
   
}
//shivanshu 