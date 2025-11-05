#include<iostream>
using namespace std;
int partition(){
    
}

void quicksort(int arr[], int st, int end){
    if(st>=end) return;
    // 5,1,8,2,7,6,3,4
    int pivortIdx = partition(arr,st,end);
    //1,3,4,5,6,7,8
    quicksort(arr,st,pivortIdx-1);
    quicksort(arr,pivortIdx+1,end);
}

int main(){
    int arr[]={5,1,8,2,7,6,3,4};
    int n =sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    quicksort(arr,0,n-1);
}