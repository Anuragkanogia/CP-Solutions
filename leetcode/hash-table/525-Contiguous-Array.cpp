class Solution {
public:
    int findMaxLength(vector<int>& nums) {
       int n = nums.size();
    
       int ans = 0;
       int sum = 0;
      unordered_map<int,int> seenatindex;
       for(int i = 0;i< n;i++){
       if(nums[i] == 0)sum--;
       else sum++;


if(sum == 0){
    ans = max(ans , i+1);
}
else {
       if(seenatindex.find(sum) == seenatindex.end()){
            seenatindex[sum] = i;
       }
       else {
        ans = max(ans , i - seenatindex[sum]);
       }
       }
       }
       return ans;
    }
};