class Solution {
  public:
    static bool cmp(pair<double, double> a, pair<double, double> b){
        return (a.first/a.second > b.first/b.second);  //sort : val/wt ratio
    }
    
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int c) {
        int n = val.size();
        vector<pair<double, double>> arr(n); //make a vector of pair : {val,wt}
        for(int i=0;i<n;i++){
            arr[i].first = val[i];
            arr[i].second = wt[i];
        }
        
        sort(arr.begin(), arr.end(), cmp);
        
        double maxLoot = 0;
        for(int i=0;i<n;i++){
            if(c == 0) break;
            
            if(c >= arr[i].second){ //take whole item
                maxLoot += arr[i].first;
                c -= arr[i].second;
            }
            else{
                maxLoot += c/arr[i].second * arr[i].first;  //take part of it
                c = 0;
            }
        }
        
        return maxLoot;
    }
};
