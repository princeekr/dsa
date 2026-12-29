#include<iostream>
using namespace std;

void reverse(int arr[], int s, int e){
    int i=s, j=e;
    while(i<=j){
        int t = arr[i];
        arr[i] = arr[j];
        arr[j] = t;
        i++;
        j--;
    }
}

int main(){
    int arr[] = {1,2,3,4,5,6};
    int n = sizeof(arr)/sizeof(arr[0]);

    int k; 
    cout<<"Number of rotations : ";
    cin>>k;

    k = k%n;

    reverse(arr, 0, n-k-1);
    reverse(arr, n-k, n-1);
    reverse(arr, 0, n-1);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}