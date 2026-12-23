class Solution {
public:
    static bool cmp(vector<int>& a, vector<int>& b){
        return a[1]<b[1];  //ascending order
    }
    
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
      sort(intervals.begin(), intervals.end(), cmp); //sort as per 2nd ele in arr
      int count = 1; //cause we are taking first ele as one count
      int prev = intervals[0][1];

      for(int i=1;i<intervals.size();i++){
        int start = intervals[i][0];
        int end = intervals[i][1];
        if(start >= prev){   // [a, b] [c, d] --> c >= b{previous end} then its non overlapping
            count++;
            prev = end;  //update the prev after finding non overlapping
        }
      }

      return intervals.size()-count;
    }
};