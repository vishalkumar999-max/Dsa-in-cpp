# include<iostream>
#include<stack>
using namespace std;


int main(){
    stack<int> st;
    cout<<st.size()<<endl;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
   cout<<st.size()<<endl;
   st.pop();
   cout<<st.size()<<endl;
   

 /*  // print in reverse --> empty the stack that we lost the original stack
   while(st.size()>0){
    cout<<st.top()<<" ";
    st.pop();
   } */

   // we will use extra stack
   stack<int>temp;
   while(st.size()>0){
    cout<<st.top()<<" ";
  //  int x = st.top();
    temp.push(st.top());
    st.pop();
   }

   // putting element back from temp to st
    while(temp.size()>0){
    temp.push(temp.top());
    temp.pop();
   }
}