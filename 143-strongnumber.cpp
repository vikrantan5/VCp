#include<iostream>

using namespace std;


int mul =1;
void findfac(int n){
    if(n==0){
        return ;
    }
    mul = mul*n;
    findfac(n-1);

}

int strongNumber(int n){

    int sum = 0;
    while(n){
        int digit = n%10;

        
        findfac(digit);
        

        sum+=mul;
        mul = 1;

        n/=10;
    }
    return sum;
}

int main(){
    int n;
    cin>>n;
    int temp = n;

    int finalNum =  strongNumber(n);

    if(temp==finalNum){
        cout<<"true";
    }
    else{
        cout<<"false";
    }




}



