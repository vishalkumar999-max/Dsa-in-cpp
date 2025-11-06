#include<iostream>
using namespace std;
class Node{
 int  val;
 Node* next;

 Node(int val){
    this->val = val;
    this->next = NULL;

 }
};
class stack{
    public:
        Node* head;
        int size = 0;

    
        void push(int val){
           Node* temp = new Node(val);
           temp->next = head;
           head = temp;
           size++;
        }

        void pop(){
           head = head->next;
            size--;
        }

        int top(){
             return head->val;
        }

        void print(Node* temp){
            if(temp==NULL) return;
            print(temp->next);
            cout<<temp->val;
        }

      void display(){
        Node* temp = head;
       print(temp);
        cout<<endl;
      }
};

int main(){
    stack st;
    st.push(10);
    st.push(20);
    st.push(30);
     st.push(10);
    st.push(20);
    st.push(30);
    cout<<st.size();
    st.pop();
      cout<<st.size();
}