// NEXT PERMUTATION

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,2,3,4,5,6};
    int n=6;

    int pivot=-1;
    for(int i=n-2;i>=0;i--){
        if(v[i]<v[i+1]){
            pivot=i;
            break;
        }
    }

    if(pivot==-1){
        reverse(v.begin(),v.end());
    }

    for(int i=n-1;i>pivot;i--){
        if(v[i]>v[pivot]){
            swap(v[i],v[pivot]);
            break;
        }
    }


    int i=pivot+1;
    int j=n-1;
    while(i<=j){
        swap(v[i],v[j]);
        i++;
        j--;
    }
}