#include<iostream>
#include<vector>
using namespace std;

int paths(int row, int col, int& r, int& c, string s, vector<vector<bool>>& m){
    if(row == r-1 && col == c-1){
        cout<<s<<" ";
        return 1;
    }

    if(row >= r || col >= c || row < 0 || col < 0 || m[row][col] == true) return 0;

    m[row][col] = true;
    int down = paths(row+1, col, r, c, s+"D", m);
    int left = paths(row, col-1, r, c, s+"L", m);
    int right = paths(row, col+1, r, c, s+"R", m);
    int up = paths(row-1, col, r, c, s+"U", m);
    m[row][col] = false;

    return down+left+right+up;
}

int main(){
    cout<<"Enter rows : ";
    int r;
    cin>>r;

    cout<<"Enter cols : ";
    int c;
    cin>>c;

    string s = "";
    
    vector<vector<bool>> m(r, vector<bool>(c, false));
    cout<<"Ans : "<<paths(0,0,r,c,s,m);
}