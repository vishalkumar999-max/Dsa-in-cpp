# include<iostream>
#include<stack>
using namespace std;

void pushAtbottom(stack<int>& st, int val){
    stack<int> helper;
     while(st.size()>0){
    helper.push(st.top());
    st.pop();
   }
   st.push(val);
    while(helper.size()>0){
    st.push(helper.top());
    helper.pop();
   }
}

void pushAtidx(stack<int>& st,int val, int idx){
    stack<int>temp;
     while(st.size()>idx){
    temp.push(st.top());
    st.pop();
   }
   st.push(val);
    while(temp.size()>0){
    st.push(temp.top());
    temp.pop();
   }
}

void print(stack<int>& st){
     stack<int>temp;
   while(st.size()>0){
    
  //  int x = st.top();
    temp.push(st.top());
    st.pop();
   }

   // putting element back from temp to st
    while(temp.size()>0){
    st.push(temp.top());
    temp.pop();
    cout<<st.top()<<" ";
   }
   
}

void displayrec(stack<int>& st){
    if(st.size()==0) return;
    cout<<st.top()<<" ";
    int x = st.top();
    st.pop();
    displayrec(st);
    st.push(x);
}
void reverse(stack<int>& st){
    if(st.size()==0) return;
    int x = st.top();
    st.pop();
    reverse(st);
    cout<<x<<" ";
    st.push(x);
}
void push_atbottom_rec(stack<int>& st, int val){
     if(st.size()==0){
        st.push(val);
        return ;
     }
    int x = st.top();
    st.pop();
   push_atbottom_rec(st,val);
   
    st.push(x);
}

void reverse_1(stack<int>&st){
    if(st.size()==0) return;
    int x = st.top();
    st.pop();
    reverse_1(st);
    push_atbottom_rec(st,x);
}

int main(){
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

   /*ushAtbottom(st,80);
    print(st);
    cout<<endl;
    pushAtidx(st,100,2);
    print(st);
    */
  // displayrec(st);
   cout<<endl;
  // reverse(st);
   push_atbottom_rec(st,80);
   displayrec(st);
   cout<<endl;
   reverse(st);
}