class Solution {
  public:
    void segregate0and1(vector<int> &arr) {
        int i=0;
        int j=arr.size()-1;
        while(i<=j){
            if(arr[j] == 1) j--;
            else if(arr[i] == 0) i++;
            else{
                int t = arr[i];
                arr[i] = arr[j];
                arr[j] = t;
                i++;
                j--;
            }
        }
    }