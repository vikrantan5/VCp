#include<iostream>
#include<unordered_set>
using namespace std;


int main(){


    unordered_set<int>st;

    st.insert(10);
    st.insert(40);
    st.insert(50);
    st.insert(60);
    st.insert(90);


    cout<<st.size()<<endl;

    cout<<(st.find(40) != st.end())<<endl;
     cout<<st.count(40)<<endl;
    st.erase(40);

    cout<<st.count(40);
}