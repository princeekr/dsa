class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> pq;  //make a min heap
        for(int ele : nums){
            pq.push(ele);
            if(pq.size() > k) pq.pop();
        }
        return pq.top();
    }
};

// make a min heap. 
// keep adding ele of array to heap, but make a check that if ele in heap crosses k ele then pop, in the end we will have kth largest.