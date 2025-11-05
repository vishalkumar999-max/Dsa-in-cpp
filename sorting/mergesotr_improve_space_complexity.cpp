// from s.c -> O(nlogn) --> O(n)
#include<iostream>
#include<vector>
using namespace std;

void merge(vector<int>& a, vector<int>& b, vector<int>& res){ // this sort the array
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


     // merge
      merge(a,b,v);
      a.clear();// help to improve s.c --> O(n)
      b.clear();
}

int main(){
    int arr[] = {5,2,3,0,4,9,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    vector<int> v(arr,arr+n);
    for(int i = 0;i<v.size();i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    mergesort(v);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }


}
