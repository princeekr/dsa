class Solution {
public:
    typedef pair<int, vector<int>> pi;
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pi> pq;
        for(int i=0;i<points.size();i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;
            vector<int> v;
            v.push_back(x);
            v.push_back(y);
            pi p = {dist, v};
            pq.push(p);
            if(pq.size()>k) pq.pop();
        }
        vector<vector<int>> ans;
        while(pq.size()>0){
            vector<int> ele = pq.top().second;
            ans.push_back(ele);
            pq.pop();
        }
        return ans;
    }
};