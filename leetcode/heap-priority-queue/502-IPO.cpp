class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> minheap;

        priority_queue<int> maxheap;

        for(int i = 0;i<profits.size();i++){
            minheap.push({capital[i] , profits[i]});
        }
        for(int i = 0;i< k;i++){
            while(minheap.empty() == false && minheap.top().first <= w){
                maxheap.push(minheap.top().second);
                minheap.pop();
            }


            if(maxheap.empty() == true){
                break;
            }
             w+= maxheap.top();
             maxheap.pop();
        }
return w;
    }
};