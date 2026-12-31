// MAP (KEY VALUE PAIR).       (KEY SHOULD BE UNIQUE AND DATA IS AUTOMATICALLY ARRAINGED IN ACSENDING ORDER IN MAP)

#include<iostream>
#include<map>

using namespace std;

int main(){
    map<string,int> m;
    m["tv"]=100;
    m["laptop"]=50;
    m["headphone"]=130;
    m["tablet"]=120;

    // INSERT
    m.insert({"camera",150});

    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }


   // ERASE
    m.erase("headphone");


    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }



    // FIND

    if(m.find("camera")!=m.end()){
           cout<<"found"<<endl;
    }
    else{
        cout<<"not found"<<endl;
    }





    // MULTIMAP


    multimap<string,int> m1;

    // can't use [] in multimap always use insert to add key value pair


    m1.insert({"tv",100});
    m1.insert({"tv",100});
    m1.insert({"tv",100});
    m1.insert({"tv",100});


    for(auto p : m1){
        cout<<p.first<<" "<<p.second<<endl;
    }



    m1.erase("tv");
      for(auto p : m1){
        cout<<p.first<<" "<<p.second<<endl;
    }



    m1.erase(m1.find("tv"));
      for(auto p : m1){
        cout<<p.first<<" "<<p.second<<endl;
    }



}