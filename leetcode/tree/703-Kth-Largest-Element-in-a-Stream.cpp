class KthLargest {
    priority_queue<int, vector<int>, greater<int>> pq;
    int curr;

public:
    KthLargest(int k, vector<int>& nums) {
        curr = k;

        for(int i = 0; i < nums.size(); i++) {
            pq.push(nums[i]);

            if(pq.size() > curr) {
                pq.pop();
            }
        }
    }

    int add(int val) {
        pq.push(val);

        if(pq.size() > curr) {
            pq.pop();
        }

        return pq.top();
    }
};