#include<iostream>
#include<queue>
using namespace std;


typedef pair<int,int> pii;
int main(){


    priority_queue<int, vector<int> , greater<int>>q; //min head

    q.push(4);
    q.push(5);
    q.push(6);
    q.push(7);
    q.push(2);

    cout<<q.top();
}