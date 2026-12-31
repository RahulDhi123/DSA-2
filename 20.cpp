// STACK

#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);


    cout<<s.top()<<endl;

    s.pop();
    cout<<s.top()<<endl;


    while(!s.empty()){
        cout<<s.top()<<endl;
         s.pop();
    }


    cout<<s.size()<<endl;


    s.push(1);
    s.push(2);
    s.push(3);



    stack<int> s2;
    s2.swap(s);

    cout<<s.size()<<endl<<s2.size()<<endl;
}