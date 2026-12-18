// SORT COLORS(DNF ALGO)

#include<iostream>
using namespace std;
int main(){
     int nums[10]={0,1,2,2,1,2,0,0,2,1};
     int n=10;
     int low=0;
     int high=n-1;
     int mid=0;

      while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                    mid++;
                    low++;
                
            }
            else if(nums[mid]==1){
                mid++;
            }
          else{
                swap(nums[high],nums[mid]);
                high--;
          }
        }

        for(int i=0;i<n;i++){
            cout<<nums[i]<<" ";
        }
    }