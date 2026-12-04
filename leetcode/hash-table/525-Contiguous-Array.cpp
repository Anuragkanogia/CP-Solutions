class Solution {
public:
    int findMaxLength(vector<int>& nums) {
       int n = nums.size();
       vector<int> pref(n, 0);
       if(nums[0] == 1)pref[0] = 1;
       else pref[0] = -1;
       for(int i = 1;i< n;i++){
       if(nums[i] == 1){
        pref[i] = pref[i-1] + 1;
       }
       else{
        pref[i] = pref[i-1] - 1;
       }
       }
       int ans = 0;
      map<int,int> seenatindex;
       for(int i = 0;i< n;i++){
        if(pref[i] == 0){
            ans = max(ans , i + 1);
        }
        else {
        if(seenatindex.find(pref[i]) == seenatindex.end()){
            seenatindex[pref[i]] = i;
        }
        else {
            ans = max(ans,i - seenatindex[pref[i]]);
        }
       }
       }
       return ans;
    }
};