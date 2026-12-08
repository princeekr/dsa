#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[] = {8,1,19,-2,4,12,-18};
    int n = 7;
    int k = 3; 

    priority_queue<int> pq;
    for(int ele: arr){
        pq.push(ele);
        if(pq.size() > k) pq.pop();
    }
    cout<<pq.top()<<endl;
}