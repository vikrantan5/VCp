#include<iostream>


using namespace std;

int main(){
    int arr1[] = {10,20,40,70,90};
    int arr2[] = {30,50,60,80};

    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);


    int siz = n1+n2;
    int arr3[siz];
    int i = 0;
    int j = 0;
    int k = 0;

    while(i<n1 && j<n2){
        if(arr1[i] <arr2[j]){
            arr3[k] = arr1[i];
            i++;
            k++;
        }
        else{
            arr3[k] = arr2[j];
            j++;
            k++;
        }
    }

    while(i<n1){
        arr3[k] = arr1[i];
        i++;
        k++;

    }
    while(j<n2){
        arr3[k] = arr2[j];
        j++;
        k++;

    }

    for(int i  = 0 ; i<siz  ;i++){
        cout<<arr3[i]<<" ";
    }





}