class MedianFinder {
public:
    priority_queue<int> maxHeap; // median se chote elements
    priority_queue<int,vector<int>,greater<int>> minHeap;  // median se bade elements

    void addNum(int num) {
        if(maxHeap.size() == 0 || num < maxHeap.top()) maxHeap.push(num);
        else minHeap.push(num);
        // Rearrangement -> make equal size heaps
        if(maxHeap.size() == minHeap.size() + 2){ // max se min me ele daalo
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
        if(minHeap.size() == maxHeap.size() + 2){ // min se max me ele daalo
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian() { // O(1) Time
        if(maxHeap.size() > minHeap.size()) return maxHeap.top();
        else if(minHeap.size() > maxHeap.size()) return minHeap.top();
        else return (maxHeap.top() + minHeap.top())/2.0;
    }
};
