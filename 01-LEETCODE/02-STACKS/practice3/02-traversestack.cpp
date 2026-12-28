#include<iostream>

#include<stack>

using namespace std;


void stackElem(stack<int>&st){
    stack<int>st1;

    while(!st.empty()){
        int temp = st.top();
        // cout<<temp<<" ";

        st.pop();
        st1.push(temp);

    }

    while(!st1.empty()){
        st.push(st1.top());
        int temp = st1.top();
        cout<<temp<<" ";
        st1.pop();
    }
}

int main(){
    stack<int>st;

    st.push(48);
    st.push(1);
    st.push(5);
    st.push(6);
    st.push(7);

    stackElem(st);



}