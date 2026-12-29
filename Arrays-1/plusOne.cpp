class Solution {
  public:
    vector<int> addOne(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
        int carry = 1;
        
        for(int i=n-1; i>=0; i--){
            int s = arr[i] + carry;
            if(s > 9){
                carry = 1;
                ans.push_back(0);
            }
            else{
                carry = 0;
                ans.push_back(s);
            }
        }
        
        if(carry == 1) ans.push_back(1);
        reverse(ans.begin(), ans.end());
        return ans;
    }
};