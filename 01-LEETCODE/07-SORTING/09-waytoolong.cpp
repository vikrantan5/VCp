#include<iostream>
#include<string>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<string>result;
    while(n){
        string word;

        cin>>word;
        int sz = word.size();
        if(sz <=10){
            result.push_back(word);
        }
        else{
            string res;
            res.push_back(word[0]);
           res+=to_string(sz-2);
            res.push_back(word[sz-1]);
             result.push_back(res);
        }
        n--;
    }

    for(int i = 0 ; i<result.size() ; i++){
        cout<<result[i]<<endl;
    }
}