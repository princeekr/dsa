class Solution {
  public:
    void paths(int row, int col, int& r, int& c, string s, vector<vector<bool>>& m, vector<string>& ans, vector<vector<int>>& maze){
        if(row == r-1 && col == c-1){
            ans.push_back(s);
            return;
        }

        if(row >= r || col >= c || row < 0 || col < 0 || m[row][col] == true || maze[row][col] == 0) return;

        m[row][col] = true;
        paths(row+1, col, r, c, s+"D", m, ans, maze);
        paths(row, col-1, r, c, s+"L", m, ans, maze);
        paths(row, col+1, r, c, s+"R", m, ans, maze);
        paths(row-1, col, r, c, s+"U", m, ans, maze);
        m[row][col] = false;

    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        vector<string> ans;
        
        int r = maze.size();
        int c = maze[0].size();
        vector<vector<bool>> m(r, vector<bool>(c, false));
        
        string s = "";
        
        paths(0,0,r,c,s,m,ans,maze);
        
        return ans;
    }
};