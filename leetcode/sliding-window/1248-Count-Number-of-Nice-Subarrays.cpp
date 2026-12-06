class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> pref(n , 0);

        if(nums[0] % 2 ==1)pref[0] = 1;
  
     
     
        for(int i = 1;i< n;i++){
            if(nums[i] % 2== 1)pref[i] = pref[i-1] +1;
            else pref[i] = pref[i-1];

           
        }
         map<int,int> mp;
        int ans = 0;

        for(int i = 0;i<n;i++){
            if(pref[i] == k) ans++;

            ans += mp[pref[i] - k];

            mp[pref[i]]++;
        }

        return ans;
    };
};