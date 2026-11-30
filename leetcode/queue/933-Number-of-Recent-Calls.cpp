class RecentCounter {
    queue<int>q;
    int cnt;
public:
    RecentCounter() {
        cnt = 0;
    }
    
    int ping(int t) {
        q.push(t);
        cnt = 0;
        while(q.front() <  t -3000){
            q.pop();
            cnt++;
        }
        return q.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */