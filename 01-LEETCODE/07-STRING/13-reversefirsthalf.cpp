#include<iostream>
#include<algorithm>
#include<string>

using namespace std;

int main(){
    string s = "fghnfdghtbbjrhrtj";

    int i =0;

    int j =s.size()/2;

    while(i<j){
        swap(s[i] , s[j]);
        i++;
        j--;
    }


    cout<<s;
}