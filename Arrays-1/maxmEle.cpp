#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[] = {22,0,-100,-99,88,1};
    int n = sizeof(arr)/sizeof(arr[0]);

    int maxi = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i] > maxi) maxi = arr[i];
    }

    int secMax = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i] > secMax && arr[i] != maxi) secMax = arr[i];
    }

    cout<<"Max ele : "<<maxi<<endl;
    cout<<"Second max ele : "<<secMax<<endl;
}