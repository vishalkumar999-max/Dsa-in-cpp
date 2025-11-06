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

  // empty into st  in gt
    stack<int>gt;
   while(st.size()>0){
    gt.push(st.top());
    st.pop();
   }
// empty into gt in rt
    stack<int>rt;
   while(rt.size()>0){
    rt.push(gt.top());
    gt.pop();
   }

   // empty rt into st
   while(rt.size()>0){
    st.push(rt.top());
    rt.pop();
   }
}