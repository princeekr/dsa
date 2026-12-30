class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        //transpose
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int t  = matrix[i][j];
                matrix[i][j] = matrix[j][i];
                matrix[j][i] = t;
            }
        }

        // reverse each row
        for(int k=0;k<n;k++){
            int i = 0;
            int j = n-1;
            while(i<=j){
                int t  = matrix[k][i];
                matrix[k][i] = matrix[k][j];
                matrix[k][j] = t;
                i++;
                j--;
            }
        }
        return;
    }
};