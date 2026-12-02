class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;

        for(int i = 0;i< n;i++){

             if(st.empty() == true){
                st.push(i);
            }
          else if(st.empty() == false && nums[st.top()] > nums[i]){
                st.push(i);
            }
       
        }
        int ans = 0;
        for(int k = n-1; k >=0;k--){
            while(st.empty() == false && nums[st.top()] <= nums[k]){
                ans = max(ans ,k - st.top());
                st.pop();
            }

        }
        return ans;
    } 
};