#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;



int partition(vector<int>&arr , int low , int high){
    int i = low+1;
    int j = high;
    int og = arr[0];

    while(i<=j){
        if(arr[i] <og){
            i++;
        }
        else if(arr[j] > og){
            j--;
        }
        else if(arr[i] > og && arr[j] <=og){
            swap(arr[i] , arr[j]);
            i++;
            j--;
        }
    }
    swap(arr[0] , arr[j]);

return j;
}


void quickSort(vector<int>&arr , int low , int high){
    if(low >= high) return;
    int ptr = partition(arr , low , high);
    quickSort(arr , low , ptr);
    quickSort(arr , ptr+1 , high);
}

void print(vector<int>arr){
    for(int i  = 0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){

    vector<int>arr = {2,3,5,1,4,6,9,7,8};

    print(arr);
cout<<endl;
    quickSort(arr , 0 , arr.size()-1);

    print(arr);

}