// CPP STL(STANDARD TEMPLATE LIBRARY)

// VECTORS

#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;

    v.push_back(1);
    cout<<v.size();                       // capacity 1
    cout<<endl;
    cout<<v.capacity()<<endl;


    v.push_back(2);
    cout<<v.size();
    cout<<endl;                          // capacity 2
    cout<<v.capacity()<<endl;


    v.push_back(3);
    cout<<v.size();
    cout<<endl;
    cout<<v.capacity()<<endl;            // capacity 4


    v.push_back(4);


    v.pop_back();

    cout<<v.front();
    cout<<endl;
    cout<<v.back();
    cout<<endl;
    cout<<v[1];
    cout<<endl;
    cout<<v.at(1);
}