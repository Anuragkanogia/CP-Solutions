class Solution {
public:
    vector<vector<long long>> splitPainting(vector<vector<int>>& segments) {
        int n = segments.size();
vector<bool> boundary(1e5 + 1, false);
        vector<long long> diff(1e5+ 1, 0);
        for(int i = 0;i< n;i++){
            int start = segments[i][0];
            int end = segments[i][1];
            int color = segments[i][2];

            diff[start] += color;
            diff[end] -= color;
            boundary[start] = true;
            boundary[end] = true;
        }

        for(int i= 1;i<1e5 + 1;i++){
            diff[i] += diff[i-1];
        }
      

int start = -1;
    vector<vector<long long>> ans;
  for(int i = 1;i < 1e5 + 1 ;i++){
   if(boundary[i] == true){
    if(diff[i-1] > 0){
        ans.push_back({start , i , diff[i-1]});
     
    }
       start = i;
   }
  }
  return ans;
    }
};