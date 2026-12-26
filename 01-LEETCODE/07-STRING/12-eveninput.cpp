#include<iostream>

#include<string>

using namespace std;

int main(){


    string s = "sgdfdhsjkvsgdbgjksdgnjsdg4";


    int i  = 0;

    while(i<s.size()){
        if(i%2==0){
            s[i] = 'a';
        }
        i++;
    }
    cout<<s;



}