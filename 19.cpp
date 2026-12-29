// PAIR

#include<iostream>
using namespace std;
int main(){
    pair<int,int> p={3,5};
    cout<<p.first<<endl;
    cout<<p.second<<endl;

    pair<string,int> p1={"rahul",1};
    cout<<p1.first<<endl;
    cout<<p1.second<<endl;

    pair<int,pair<int,int>> p2={1,{2,3}};
    cout<<p2.first<<endl;
    cout<<p2.second.first;
}