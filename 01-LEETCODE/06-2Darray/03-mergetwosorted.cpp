#include<iostream>


using namespace std;

int main(){

    int arr1[] ={10,20,40,70,90,100};
    int arr2[] ={30,50,60,80};

    int n1 = sizeof(arr1)/sizeof(arr1[0]);
    int n2 = sizeof(arr2)/sizeof(arr2[0]);

    int s =n1+n2;
    int arr3[s];

    int i = n1-1;;
    int j = n2-1;
    int k = s-1;

    while(i>=0 && j>=0){
        if(arr1[i] >arr2[j]){
            arr3[k]= arr1[i];
            i--;
            k--;
        }
        else{
            arr3[k] = arr2[j];
            j--;
            k--;
        }
    }

    while(i>=0){
        arr3[k] =arr1[i];
        i--;
        k--;
    }
    while(j>=0){
        arr3[k] = arr2[j];
        j--;
        k--;
    }

    for(int i  = 0 ; i<s ;i++){
        cout<<arr3[i]<<" ";
    }
}