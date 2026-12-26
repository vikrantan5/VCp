#include<iostream>
#include<vector>
#include<algorithm>


using namespace std;


void print(vector<int>arr){
    for(int i =0 ; i<arr.size() ; i++){
    cout<<arr[i]<<" ";
    }
}

void merge( vector<int>&a , vector<int>&b , vector<int>&c){
    int i =0 ;
    int j = 0;
    int k= 0;

    while(i<a.size() && j<b.size()){
        if(a[i] <b[j]){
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


void mergeSort(vector<int>&arr){
    if(arr.size()<=1){
        return;
    }
    int low = 0;
    int high = arr.size()-1;
    int mid  = low + (high-low)/2;

    vector<int>arr1;
    vector<int>arr2;

    for(int i =low ; i<= mid ; i++){
        arr1.push_back(arr[i]);
    }
    for(int i = mid+1 ; i<=high ; i++){
        arr2.push_back(arr[i]);
    }
    mergeSort(arr1);
    mergeSort(arr2);
    merge(arr1 , arr2 ,arr);
}

int main(){
    vector<int>arr ={7,8,9,4,6,6,2,3,3};
    print(arr);
    cout<<endl;
    mergeSort(arr);
    print(arr);
}