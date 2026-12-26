#include<iostream>

#include<vector>
#include<algorithm>


using namespace std;

void print(vector<int>arr){
    for(int  i = 0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}



int main(){
    vector<int>arr= {7,5,1,2,3,4,1,2,3,8,9};

    print(arr);
    cout<<endl;
    int n = arr.size();
    for(int i = 0 ; i<n-1 ; i++){
        int minEle=arr[i];
        int minIdx = i;
        for(int j =i+1 ;j<n ; j++){
            if(arr[j] < minEle){
                minEle = arr[j];
                minIdx = j;
            }
        }
        swap(arr[i] , arr[minIdx]);

    }

    print(arr);
}