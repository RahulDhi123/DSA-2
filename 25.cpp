// REVERSE STRING


#include<iostream>
using namespace std;
int main(){
    string s="rahul";
    reverse(s.begin(),s.end());
    cout<<s<<endl;

    reverse(s.begin(),s.end());

    int st=0;
    int end=s.size()-1;

    while(st<end){
        swap(s[st++],s[end--]);
        
    }
    cout<<s<<endl;
}