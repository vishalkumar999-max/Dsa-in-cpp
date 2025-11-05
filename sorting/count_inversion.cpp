#include<iostream>
#include<vector>
using namespace std;
int count = 0;
int inversion(vector<int>& a, vector<int>& b){
    int c =0;
    int i =0;
    int j = 0;
    while(i<a.size() && j<b.size()){
        if(a[i]>b[j]) {
            c +=(a.size()-i);
            j++;
        }
        else{ // a[i]<=b[j]
            i++;

        }
        return c;
    }
}
void merge(vector<int>& a, vector<int>& b, vector<int>& res){ // this sort the array
    //interwiver does not like thid we cont this into void to int 
    int i = 0; 
    int j=0;
    int k=0;
    while(i<a.size() && j<b.size()){
        if(a[i]<b[j]){ 
            res[k++] = a[i++];
          //  k++;
          //  i++;
        }
        else{ // b[j] <= a[i]
            res[k] = b[j];
            k++;
            j++;
        }
       
    }
 // copy remaining elements
     if(i==a.size()){ // a is end
            while(j<b.size()){
                res[k++] = b[j++];
            }

        }
         if(j==b.size()){ // b is end
            while(j<a.size()){
                res[k++] = a[j++];
            }

        }
}

void mergesort(vector<int>& v){
    int n = v.size(); // 5,1,3,0,4,9,6
    if(n==1) return;
    int n1 = n/2;
    int n2 = n-n/2;
    vector<int> a(n1), b(n2);
    // copy pasting
    for(int i=0;i<n1;i++){
        a[i]=v[i];
    }
     for(int i=0;i<n2;i++){
        b[i] = v[i+n1];
     }
     // magic-->recursion
     mergesort(a);
     mergesort(b);

     // we will count the inversion
     count +=inverion(a,b);
     // merge
      merge(a,b,v);
}

int bruteforce(vector<int>& v){
      int count = 0;
    for(int i= 0;i<v.size()-1;i++){
        for(int j= i+1;j<v.size();j++){
            if(v[i]>v[j]) count++;
        }
    }
    cout<<count;
}

 int main(){
      int arr[] = {5,2,3,0,4,9,6};// total inversion = 7
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i = 0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    cout<<count;
 }