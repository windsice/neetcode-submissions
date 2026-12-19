class MedianFinder {
public:
    std::priority_queue<int> max_pq; //lower half
    std::priority_queue<int, std::vector<int>, std::greater<int>> min_pq; //upper half

    MedianFinder() {
        max_pq.push(-INT_MAX);
        min_pq.push(INT_MAX);
    }

    template <typename From, typename To>
    void pushDataToOtherSide(From& from, To& to) {
        to.push(from.top());
        from.pop();
    }
    
    void addNum(int num) {
        double median = findMedian();
        if(num >= median){
            min_pq.push(num);
        } else {
            max_pq.push(num);
        }
        int minSize = min_pq.size();
        int maxSize = max_pq.size();
        if(minSize - maxSize > 1){
            pushDataToOtherSide(min_pq, max_pq);
        } else if(maxSize - minSize > 1){
            pushDataToOtherSide(max_pq, min_pq);
        }
    }
    
    double findMedian() {
        int size = max_pq.size() + min_pq.size();
        if(size % 2 == 0) {
            // even
            return (max_pq.top() + min_pq.top()) / 2.0;
        } else {
            // odd
            return max_pq.size() > min_pq.size() ? max_pq.top() : min_pq.top();
        }
    }
};
