#include<iostream>
#include<queue>
using namespace std;


// heap se max ya min elelmemnt O of 1 me nikasl sakte hai

//max heap me max elelem top pe rahta hai
// and min heap me min elememnt top pe rahta hai

// push an dp[op karne se O1 of 1 me time lagtahai]

// heap pe position nhi hota hai yaha baS MA ELEMENT TIOP PE YA LAST ME RAHTA HAI

// HATANE ME oN TIME LAGTA HAI


//BASIC STL



// stack me toip elelemmt access kaRE SAKTE HAI ISME TOP ELELME HI ACCES HO SAKTA HAI AND THE TOP WILL BE MAX OR MIN
typedef pair<int , int> pii;
int main(){



    priority_queue<pii , vector<pii> ,greater<pii>>pmq;
    priority_queue<int>pq;//this is maxheap

    pq.push(4);
    pq.push(5);
    pq.push(7);
    pq.push(4);
    pq.push(9);
    pq.push(4);
    pq.push(8);


    cout<<pq.top();





}



// why logn timwr lagta hai

// jab question me max ya min ya greatedr ya min likha ho to wo priority queue ka questrion hoga

// kth smalles  , largest  , closest , fathest , frequent/
// '


// min max at any point of time/



