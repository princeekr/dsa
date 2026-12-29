// 1. transpose is bascially swapping ele across diagonal
// 2. rows become cols and cols become rows.
// 3. carefully make transpose matrix, focus on rows and cols.

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& mat) {
        int r = mat.size();
        int c = mat[0].size();
        vector<vector<int>> tm(c, vector<int>(r));
        
        for(int i=0;i<c;i++){
            for(int j=0;j<r;j++){
                tm[i][j] = mat[j][i];
            }
        }
        
        return tm;
    }
};