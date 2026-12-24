#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> arr=  {5,4,3,2,1};

    int n = arr.size();

    for(int i =0 ; i<n-1 ; i++){
        bool flag = false;
        for(int j = 0 ; j < n-i-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j]  ,arr[j+1]);
                flag = true;
            }
        }
        if(flag==false){
            break;
        }
    }


    for(int i  = 0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}