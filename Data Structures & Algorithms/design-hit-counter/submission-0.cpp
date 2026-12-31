class HitCounter {
public:
    HitCounter() {
        
    }
    
    void hit(int timestamp) {
        minh.push(timestamp);
    }
    
    int getHits(int timestamp) {
        while(!minh.empty() && minh.top() <= max(0, timestamp-300))
            minh.pop();
        return minh.size();
    }
private:
    priority_queue<int, vector<int>, greater<int>> minh;
};

/**
 * Your HitCounter object will be instantiated and called as such:
 * HitCounter* obj = new HitCounter();
 * obj->hit(timestamp);
 * int param_2 = obj->getHits(timestamp);
 */
