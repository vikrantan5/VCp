#include<iostream>

using namespace std;

int numCal(int N){

    int count=0;
    while(N){
        count++;
        N/=10;
    }

    return count;
}

int armStrong(int N){

    int myNum= 0;
    int myNumcal =numCal(N);
   
    while(N){
        int digit = N%10;
       

        int myCube = 1;
        for(int i = 0 ; i<myNumcal ; i++){
            myCube = myCube*digit;
        }


        cout<<myCube<<endl;
        
       

         myNum +=myCube;
       
        N/=10;
    }

    return myNum;
}


int main(){
    int N;
    cin>>N;

    int temp = N;

    int newNum = armStrong(N);

 
    if(temp ==newNum){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
}