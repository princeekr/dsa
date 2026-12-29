#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[3][3] = {
        {1,2,33}, 
        {4,15,6}, 
        {10,8,9}
    };

    int maxi = INT_MAX;
    for(int i=0;i<3;i++){
        int rmax = INT_MIN;
        for(int j=0;j<3;j++){
            rmax = max(rmax, arr[i][j]);
        }
        if(maxi > rmax){
            maxi = rmax;
        }
    }

    cout<<"Ans : "<<maxi<<endl;
}