// LIST (DOUBLY LINKED LIST)    MEANS WE CAN PUSH AND POP FROM BOTH FRONT AND BACK

#include<iostream>
#include<list>
using namespace std;

int main(){
   list<int> l;
   l.push_back(1);
   l.push_back(2);
   l.push_front(3);
   l.push_front(4);

   for(int val:l){
      cout<<val<<" ";
   }

cout<<endl;

// similarly we have pop_back() and pop_front();
// we can initialize list in the all ways we have initialized vector



// ALL VECTOR'S FUNCTION CAN APPLY TO LIST

}