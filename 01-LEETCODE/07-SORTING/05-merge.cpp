#include<iostream>
#include<vector>


using namespace std;


void print(vector<int>c){
    for(int i = 0 ; i<c.size() ; i++){
        cout<<c[i]<<" ";
    }
}

void merge(vector<int>a , vector<int>b , vector<int>&c){
    int i = 0 ; 
    int j = 0;
    int k= 0;

    while(i<a.size() && j<b.size()){
        if(a[i] < b[j]){
            c[k] = a[i];
            i++;
            k++;
        }
        else{
            c[k] = b[j];
            j++;
            k++;
        }
    }

    while(i<a.size()){
        c[k] = a[i];
        i++;
        k++;
    }
    while(j<b.size()){
        c[k] = b[j];
        j++;
        k++;

    }
}

int main(){
    vector<int>a ={2,3,6,8};
    vector<int>b ={1,4,5,7,9,10};

    int m = a.size();
    int n = b.size();
    vector<int>res(m+n);

    merge(a , b , res);

    print(res);
}