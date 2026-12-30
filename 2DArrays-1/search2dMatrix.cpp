class Solution {
public:
    bool searchMatrix(vector<vector<int>>& arr, int target) {
        int n = arr.size();
        int m = arr[0].size();

        int i = 0, j = m-1;
        while(i < n && j >= 0){
            if(arr[i][j] > target) j--;
            else if(arr[i][j] < target) i++;
            else return true;
        }
        
        return false;
    }
};

//start from top right corner
// if tar is greater go down, if ele is greater go left.