#include<iostream>
using namespace std;

class Node{// this is linked list node
    public:
 int val;
 Node* next;

 Node(int val){
    this->val = val;
    this->next = NULL;
 }
};

void display(Node* head){
     Node* temp = head;
    while(temp != NULL){
        cout<<temp->val<<" ->";
        temp = temp->next;
        
    }
    cout<<endl;
}

Node* deletenode(Node* head, Node* target){
    Node* temp = head;
    while(temp->next!=target){
        temp = temp->next;
    }
    temp->next = temp->next->next;
    return head;
}

Node* deletenode(Node* head, int targetval){
    Node* temp = head;
    while(temp->next->val!=targetval){
        temp = temp->next;
    }
    temp->next = temp->next->next;
    return head;
}

int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    display(a);
   deletenode(a,d);
   display(a);
}