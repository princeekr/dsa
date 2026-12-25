//same as Non overlapping intervals.
class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b){
        return a[1]<b[1];
    }
    int findLongestChain(vector<vector<int>>& pairs) {
        sort(pairs.begin(), pairs.end(), cmp);
        int count = 1;
        int prev = pairs[0][1];
        for(int i=1;i<pairs.size();i++){
            int start = pairs[i][0];
            int end = pairs[i][1];
            if(start > prev){
                count++;
                prev = end;
            }
        }
        return count;
    }
};