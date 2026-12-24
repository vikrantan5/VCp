#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

int main(){
    

    vector<int>arr={7,4,9,1,3,6,2,5};

    int n = arr.size();

    for(int i  = 0 ; i<n-1 ;i++ ){
            int minEle = INT_MAX;
    int minIdx = -1;
        for(int j = i ; j<n ; j++){
            if(arr[j] <minEle){
                minEle = arr[j];
                minIdx = j;
            }
        }
        swap(arr[i] , arr[minIdx]);
    }

    for(int i  = 0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }


}