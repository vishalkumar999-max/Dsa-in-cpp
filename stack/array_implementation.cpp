#include<iostream>
using namespace std;

class stack{
    public:
        int arr[5];
        int idx = -1;

        void push(int val){
            if(idx == 4) {
            cout<<"stack is full";
            }
            idx++;
            arr[idx] = val;
        }

        void pop(){
            if(idx== -1){
                cout<<"stack is empty";
            }
            idx--;
        }

        int top(){
            return arr[idx];
        }

        int size(){
            return idx+1;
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