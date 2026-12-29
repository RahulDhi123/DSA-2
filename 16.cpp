// CPP STL(STANDARD TEMPLATE LIBRARY)



// VECTORS



#include<iostream>
#include<vector>
using namespace std;



int main(){

    // vector<int>v;



    // v.push_back(1);
    // cout<<v.size();                       // capacity 1
    // cout<<endl;
    // cout<<v.capacity()<<endl;




    // v.push_back(2);
    // cout<<v.size();
    // cout<<endl;                          // capacity 2
    // cout<<v.capacity()<<endl;




    // v.push_back(3);
    // cout<<v.size();
    // cout<<endl;
    // cout<<v.capacity()<<endl;            // capacity 4




    // v.push_back(4);




    // v.pop_back();



    // cout<<v.front();
    // cout<<endl;
    // cout<<v.back();
    // cout<<endl;
    // cout<<v[1];
    // cout<<endl;
    // cout<<v.at(1);
    // cout<<v.front();
    // cout<<v.back();






    // INITIALIZATION OF VECTOR
    // vector<int>vec;
    // vector<int>vec={1,2};
    // vector<int>vect(3,10);
    // vector<int>vec2(vec1);






    // MORE VECTOR METHODS


    // ERASE


    // vec.erase(vec.begin());                erase first element
    // vec.erase(vec.begin()+1);              erase second element
    // vec.erase(vec.begin()+2);              erase third element
    // vec.erase(vec.begin(),vec.end()+1)     erase the whole vector




    // INSERT(TO INSERT AT SOME PARTICULAR POSITION)




    // vec.insert(pos,val);
    // vector<int>vec={1,2,3,4,5};
    // vec.insert(vec.begin()+2,100);
    // now the vector vec is {1,2,100,3,4,5};





    // CLEAR

    // vec.clear();
    // the capacity is not zero but the size is zero 

    // vector<int>v={1,2,3,4,5};
    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;
    // v.push_back(6);
    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;
    // v.clear();
    // cout<<v.size()<<endl;
    // cout<<v.capacity()<<endl;
       







    // EMPTY


    // vector<int>v={1,2,3,4,5};
    // cout<<"is empty:"<<v.empty()<<endl;
    // v.clear();
    // cout<<"is empty:"<<v.empty()<<endl;






    // ITERATORS

    // V.BEGIN()       V.END()


    // vector<int>v={1,2,3,4,5};
    
    //  cout<<*(v.begin())<<endl;
    //  cout<<*(v.end())<<endl;
    //  cout<<*(v.end()-1);





    

    // ITERATIVE LOOPS ON VECTORS

    // vector<int>vec={1,2,3,4,5};
    // vector<int>:: iterator it;                                      // FORWARD
    // for(it=vec.begin();it!=vec.end();it++){
    //     cout<<*(it)<<endl;
    // }



    // for(auto i=vec.rbegin();i!=vec.rend();i++){
    //     cout<<*(i)<<endl;                                            // REVERSE
    // }









}