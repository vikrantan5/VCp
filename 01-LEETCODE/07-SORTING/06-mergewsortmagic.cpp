#include<iostream>

#include<vector>


using namespace std;


void print(vector<int>arr){
    for(int i =0 ; i<arr.size() ; i++){
        cout<<arr[i]<<" ";
    }
}

void merge(vector<int>&a , vector<int>&b , vector<int>&c){
    int i = 0;
    int j = 0;
    int k = 0;

    while(i<a.size() && j<b.size()){
        if(a[i] < b[j]){
            c[k] = a[i];
            i++;
            k++;

        }
        else {
            c[k]= b[j];
            j++;
            k++;
        }
    }

    while(i < a.size()){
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
    int n =arr.size();
    vector<int>arr1(n/2);
    int nxt = n-(n/2);
    vector<int>arr2(nxt);

    int idx1 = 0;
    int idx2 = 0;
    for(int i = 0 ; i<arr.size();  i++){

        if(i <n/2){
            arr1[idx1++] =arr[i]; 
        }
        else{
            arr2[idx2++] = arr[i];
        }
    }



    mergeSort(arr1);
    mergeSort(arr2);
    merge(arr1 , arr2 , arr);
    delete(&arr1);
    delete(&arr2);
}


int main(){
    vector<int>arr = {5,4,7,9,1,2,3,4,6,5,8,7,9};


    print(arr);
    cout<<endl;
    mergeSort(arr);


    print(arr);
}