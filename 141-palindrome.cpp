#include<iostream>

using namespace std;


int reverseNum(int n){


    int myNum = 0;
    while(n){
        int digit = n%10;

        myNum = myNum*10+digit;
        n/=10;
    }

    return myNum;
}

int main(){
    int n;
    cin>>n;
    int temp = n;
    int newrev= reverseNum(n);
    cout<<newrev<<endl;

    if(temp==newrev){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
}