class Solution {
  public:
    int missingNum(vector<int>& arr) {
        int n = arr.size();
        vector<bool> flag(n+2, false);
        
        for(int i=0;i<n;i++){
            flag[arr[i]] = true;
        }
        
        for(int i=1;i<=n+1;i++){
            if(flag[i] == false) return i;
        }
        
        return -1;
    }
};