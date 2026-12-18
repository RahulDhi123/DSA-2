// sort array with 0,1 and 2

#include<iostream>
using namespace std;
int main(){
    int arr[10]={0,1,2,2,1,2,0,0,2,1};
    int count0=0;
    int count1=0;
    int count2=0;

    for(int i=0;i<10;i++){
        if(arr[i]==0){
            count0++;
        }
        else if(arr[i]==1){
            count1++;
        }
        else{
            count2++;
        }
    }


    for(int i=0;i<10;i++){
        if(i<count0){
            arr[i]=0;
        }
        else if( i<count1+count0){
            arr[i]=1;
        }
        else{
            arr[i]=2;
        }
    }


    for(int i=0;i<10;i++){
        cout<<arr[i]<<" ";
    }
}