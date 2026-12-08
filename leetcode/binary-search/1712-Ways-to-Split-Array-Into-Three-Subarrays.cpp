class Solution {
public:
    int waysToSplit(vector<int>& nums) {
        int n = nums.size();
        int M = 1e9 + 7;
        vector<int> pref(n , 0);
        pref[0] = nums[0];
        for(int i = 1; i< n;i++){
            pref[i] = pref[i-1 ] + nums[i];
        }
        int ans = 0;
        for(int i= 0 ;i< n-2;i++){
                int l = lower_bound(pref.begin() + i + 1, pref.begin() + n -1 , 2*pref[i]) - pref.begin();

                int r= upper_bound(pref.begin() + l ,pref.begin() + n - 1, (pref[i] +  pref[n-1]) /2 ) - pref.begin();

                if(l < r){
                    ans = (ans + (r- l)) % M ;
                }



        }
        return ans;
    }
};