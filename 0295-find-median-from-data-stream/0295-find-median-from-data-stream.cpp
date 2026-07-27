class MedianFinder {
    priority_queue<int> leftPQ;
    priority_queue<int, vector<int>, greater<int>> rightPQ;
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        leftPQ.push(num);

        rightPQ.push(leftPQ.top());
        leftPQ.pop();

        if(rightPQ.size() > leftPQ.size())
        {
            leftPQ.push(rightPQ.top());
            rightPQ.pop();
        }
    }
    
    double findMedian() {
        if(leftPQ.size() > rightPQ.size()) return leftPQ.top();
        return (leftPQ.top() + rightPQ.top()) / 2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */