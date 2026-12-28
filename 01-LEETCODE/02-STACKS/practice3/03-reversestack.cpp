#include<iostream>


#include<stack>

using namespace std;

void stackElem(stack<int>&st){
    stack<int>st1;

    while(!st.empty()){
        int temp = st.top();
        cout<<temp<<" ";

        st.pop();
        st1.push(temp);

    }

    while(!st1.empty()){
        st.push(st1.top());
        int temp = st1.top();
        // cout<<temp<<" ";
        st1.pop();
    }
}
void revStack(stack<int>&st){
    stack<int>st1;

    while(!st.empty()){
        st1.push(st.top());
        st.pop();
    }

    stack<int>st2;
    while(!st1.empty()){
        st2.push(st1.top());
        st1.pop();
    }
    while(!st2.empty()){
        st.push(st2.top());
        st2.pop();
    }
}

int  main(){

     stack<int>st;

    st.push(48);
    st.push(1);
    st.push(5);
    st.push(6);
    st.push(7);
    stackElem(st);
    cout<<endl;
    
    revStack(st);
    stackElem(st);
}