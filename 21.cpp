// QUEUE

#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;

    //push,front ,pop,size , empty ,swap can be used  with queue



    priority_queue<int> q1;
    q1.push(5);
    q1.push(8);
    q1.push(3);
    q1.push(10);



    while(!q1.empty()){
        cout<<q1.top()<<endl;
        q1.pop();
    }




    // REVERSE ORDER PRIORITY QUEUE

    priority_queue<int,vector<int>,greater<int>> q2;
    q2.push(5);
    q2.push(8);
    q2.push(3);
    q2.push(10);

     while(!q2.empty()){
        cout<<q2.top()<<endl;
        q2.pop();
    }

}
