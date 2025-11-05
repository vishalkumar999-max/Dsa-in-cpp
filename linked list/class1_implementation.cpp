#include<iostream>
using namespace std;

class Node{// user define  datatype
    public:
 int val;
 Node* next;

 Node(int val){
    this->val = val;
    this->next = NULL;
 }
};

class linkedlist{ //  user define data structor
    public:
    Node* head;
    Node* tail;
    int size;
    linkedlist(){
        head = tail = NULL;
        size =0;
    }
    void insertAtend(int val){ // t.c = O(1)  we have tail and head access
        Node*temp = new Node(val);
        if(size == 0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }
void display(){ // t.c = O(n) traversing to whole
    Node* temp = head;// why is temp is created so we not lost head
    while(temp != NULL){
        cout<<temp->val;
        temp = temp->next;
    }
}

void insertAtbeggining(int val){
    Node*temp = new Node(val);
        if(size == 0) head = tail = temp;
        else{
            temp->next = head;
            head = temp;
        }
        size++;
}

void insertAtindex(int idx, int val){
    if(idx<0 || idx>size) cout<<"invalid";
    else{
        Node* t = new Node(val);
        Node* temp =  head;
        for(int i=1;i<=idx-1;i++){
             temp=temp->next;

        }
        t->next = temp->next;
        temp->next = t;
        size++;
    }
}

int getindex(int idx){
    if(idx<0 || idx>= size){

    }
    else{
        Node* temp = head;
        for(int i=1; i<=idx;i++){
            temp = temp->next;
        }
        return temp->val;
    
    }
}

void deleteAthead(){
    if(size<0) cout<<"invalid";
    head = head->next;
    size--;
}

void deleteAttail(){
    Node* temp= head;
    while(temp->next!= tail){
        temp = temp->next;
    
    }
    temp->next =NULL;
    tail = temp;
    size--;
}

 void deleteAtidx(int idx){
    Node* temp = head;
     for(int i=1; i<=idx-1;i++){
            temp = temp->next;
        }
    temp->next = temp->next->next;
 }
};

int main(){
   //int* arr[] = new int[5];// dynamic allocation
  linkedlist ll;
    ll.insertAtend(10);
    ll.insertAtend(20);
    ll.display();

    ll.insertAtbeggining(5);
    ll.display();

    ll.insertAtindex(2, 13);
    ll.display();

    cout << "Value at index 2: " << ll.getindex(2) << endl;

    ll.deleteAthead();
    ll.display();

    ll.deleteAttail();
    ll.display();

    ll.deleteAtidx(1);
    ll.display();

    return 0;
}