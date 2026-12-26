
#include<iostream>

#include<vector>

using namespace std;

int main(){
    int n;
    cin>>n;


    vector<vector<int>>vec(n , vector<int>(3));
    int idx = 0;
    while(n){

        
        for(int i  = 0 ; i<3; i++){
            int temp;
            cin>>temp;
            vec[idx][i]=temp;
        }
        idx++;
        n--;
    }

    int count =0;


    for(int i = 0 ; i<vec.size() ; i++){
        int sum = 0;
        for(int j = 0 ; j<3 ; j++){
            sum+=vec[i][j];
        }
        if(sum >=2){
            count++;
        }
    }

    cout<<count;
}