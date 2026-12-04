#include<iostream>
#include<vector>

using namespace std;



void print(vector<int>&arr){
    for(int ele : arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}

int main(){


    vector<int>arr = {1,2,3,4,5,6,7,8,9};

    int n = arr.size();

    print(arr);

    int pass = 0;
    for(int  i = 0 ; i<n-1 ;i++){
        int count = 0;
        pass++;
        for(int j = 0 ; j<n-1-i ;j++){
            
            if(arr[j] < arr[j+1]){
                swap(arr[j] , arr[j+1]);
                count++;
            }

        }
        if(count==0){
            break;
        }
    }
    cout<<pass<<endl;
    print(arr);
}



    //          /\
    //         /  \
    // _______/    \_______
    // \                  /
    //  \________________/


    // bubble sort best case O(n) if already sorted
    // avg case= O(n^2)
    // worst case = O(n^2)

    // max numberof swapr n(n-1)/2