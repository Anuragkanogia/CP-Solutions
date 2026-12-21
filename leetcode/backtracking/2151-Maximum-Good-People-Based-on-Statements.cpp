class Solution {
public:
    int maximumGood(vector<vector<int>>& statements) {
        
        int n  = statements.size();
        int ans = 0;
        for(int mask = 0; mask < (1<<n);mask++){
bool valid = true;
            for(int  i = 0;i< n;i++){
                
                //if the ith person in the mask is good , we will verify its statements =
                if( (mask>>i) & 1){
                        for(int k = 0;k< n;k++){

                            if(statements[i][k] == 2)continue;


                            bool kisgood = false;

                            if( (mask >> k ) & 1)kisgood = true;

                            if(statements[i][k] == 1 && kisgood == false)valid = false;

                            if(statements[i][k] == 0 && kisgood == true)valid = false;
                        }
                }
            }
            if(valid == true){
                ans = max(ans , __builtin_popcount(mask));
            }
        }
        return ans;
    }
};