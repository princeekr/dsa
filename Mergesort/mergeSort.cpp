
#include<iostream>
#include<vector>
using namespace std;

void print(vector<int>& c){
    for(int i = 0; i < c.size(); i++){
        cout << c[i] << " ";
    }
    cout<<endl;
}

void merge2(vector<int>& a, vector<int>& b, vector<int>& c){
    int i = 0, j = 0, k = 0;

    while(i < a.size() && j < b.size()){
        if(a[i] > b[j]){
            c[k] = b[j];
            k++;
            j++;
        }
        else{
            c[k] = a[i];
            k++;
            i++;
        }
    }

    while(i < a.size()){
        c[k] = a[i];
        k++;
        i++;
    }

    while(j < b.size()){
        c[k] = b[j];
        k++;
        j++;
    }
}

void mergeSort(vector<int>& arr){
    int n = arr.size();
    if(n==1) return;
    vector<int> a(n/2);
    vector<int> b(n-n/2);

    int idx = 0;
    for(int i=0;i<n/2;i++){
        a[i] = arr[idx++];
    }
    for(int i=0;i<n-n/2;i++){
        b[i] = arr[idx++];
    }

    mergeSort(a);
    mergeSort(b);
    merge2(a, b, arr);
}

int main(){

    vector<int> c = {1,2000,-100,211,99};

    print(c);
    mergeSort(c);
    print(c);
}
