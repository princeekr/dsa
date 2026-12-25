/*
1. use left as max heap to put elements in both the heaps using the comparison from max(left) heap. 
2. at any time if ele in left heap or right heap is more than other than simply put top of ele to the other. 
3. to find the median : 3a) if both heaps equal size then mean of top ele. 3b) if size differs then top of heap of higher ele.
*/

class MedianFinder {
public:
    priority_queue<int> left; //max heap
    priority_queue<int, vector<int>, greater<int>> right; //min heap

    MedianFinder() {}
    
    void addNum(int num) {
        if(left.size() == 0 || num<left.top()) left.push(num);
        else right.push(num);

        if(left.size()>right.size()+1){
            right.push(left.top());
            left.pop();
        }
        if(right.size()>left.size()+1){
            left.push(right.top());
            right.pop();
        } 
    }
    
    double findMedian() {
        if(left.size() == right.size()) return (left.top() + right.top())/2.0;
        else{
            if(left.size() > right.size()) return left.top();
            else return right.top();
        }
    }
};