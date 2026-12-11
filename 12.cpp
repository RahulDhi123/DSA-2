// INSERTION SORT

#include<iostream>
using namespace std;
int main(){
    int arr[10]={5,3,8,6,7,2,1,4,9,0};
    for(int i=1;i<10;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev]>curr){
            arr[prev+1]=arr[prev];
            prev--;
        }
        arr[prev+1]=curr;
    }


      for(int i=0;i<10;i++){
        cout<<arr[i]<<" ";
    }
}