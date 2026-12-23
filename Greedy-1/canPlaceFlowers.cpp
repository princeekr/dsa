class Solution {
public:
    bool canPlaceFlowers(vector<int>& arr, int n) {
        if(n == 0) return true;
        int s = arr.size();

        if(s == 1){
            if(arr[0] == 0) n--;
            return (n==0);
        }

        // first ele as 0
        if(arr[0] == 0 && arr[1] == 0){
            arr[0] = 1;
            n--;
        }

        // last ele as 0 
        if(arr[s-1] == 0 && arr[s-2] == 0){
            arr[s-1] = 1;
            n--;
        }

        for(int i=1;i<=s-2;i++){
            if(arr[i] == 0 && arr[i-1] == 0 && arr[i+1] == 0){
                arr[i] = 1;
                n--;
            }
        }

        return (n <= 0);
    }
};