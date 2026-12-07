class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
    int n = logs.size();
    vector<int> diff(2051 , 0);
    for(int i = 0 ;i< n;i++){
        int left = logs[i][0];
        int right = logs[i][1];

        diff[left]++;
        diff[right]--;
    }
    for(int i = 1;i < 2051 ;i++){
        diff[i] += diff[i-1];
    }
    int ans = 0;
        int mx = 0;

        for(int i = 1950; i < 2050; i++){
            if(diff[i] > mx){
                mx = diff[i];
                ans = i;
            }
        }

        return ans;
    }
};