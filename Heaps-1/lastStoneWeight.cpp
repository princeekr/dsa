class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;   //create a max heap
        for(int ele : stones) pq.push(ele);

        while(pq.size() > 1){
            int a = pq.top(); pq.pop();
            int b = pq.top(); pq.pop();
            if(a != b) pq.push(abs(a-b));
        }
        if(pq.size() == 1) return pq.top();
        else return 0;
    }
};