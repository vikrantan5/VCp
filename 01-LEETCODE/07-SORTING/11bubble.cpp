#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;



void print(vector<int>arr){
    for(int i = 0  ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    vector<int>arr = {5,6,7,1,2,7,8,9,4,3,9,7,1,4,5,3,2,4,7,8,9,4,5,6,1,2,3,5,9,5};

    //in th bubble we compare between twoo adjaent element

    print(arr);
    cout<<endl;
    for(int i  = 0 ;i<=arr.size()-1 ;i++){
        bool ischange = true;
        for(int j = 1 ; j<=arr.size()-i-1 ;j++){
            if(arr[j] < arr[j-1]){
                swap(arr[j] , arr[j-1]);
                ischange = false;
            }
        }
        if(ischange){
            break;
        }
    }

    print(arr);


}