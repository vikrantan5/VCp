//integer to binary


#include<iostream>
#include<string>
#include<algorithm>

using namespace std;


string int_to_bi(int n){

    string num = "";
    while(n){//6
        int digit = n%2; //0
       num.push_back('0'+digit); //sum = 0

        n = n/2; //3
    }

    reverse(num.begin() , num.end());
    return num;
}

int main(){
    int n;
    cin>>n;

//ex---->6
    

   string result=  int_to_bi(n);

   int count =0;

   for(int i = 0 ; i<result.size() ; i++){
    if(result[i]=='1'){
        count++;
    }
   }
   cout<<count;
   
}