
#include <iostream>
#include <climits>

#include <vector>

using namespace std;

void print(vector<int> arr)
{
    for (int ele : arr)
    {
        cout << ele << " ";
    }
    cout << endl;
}
int main()
{

    vector<int> arr = {7, 4, 9, 1, 3, 6, 2, 5};

    int i = 0;

    print(arr);
    while (i < arr.size() - 1)
    {
        int mini = i;
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (arr[j] < arr[mini])
            {
                mini = j;
            }
        }
        if (arr[i] > arr[mini])
        {
            swap(arr[i], arr[mini]);
        }
        i++;
    }

    print(arr);
}






// auxiliary space---O(1)





// time complexity is O(n^2) in all cases

// #include<iostream>
// #include<limits>
// using namespace std;

// int main(){
//     int arr[] ={5,3,1,4,2};
//     int n =sizeof(arr)/sizeof(arr[0]);

//     for(int i = 0 ; i<n; i++){
//         int mini = i;
//         for(int j = i ; j<n ; j++){
//             if(arr[mini] >arr[j]){
//                 mini = j;
//             }
//         }
//         swap(arr[i] , arr[mini]);
//     }

//     for(int i = 0 ;i<n ; i++){
//         cout<<arr[i]<<" ";
//     }
// }
