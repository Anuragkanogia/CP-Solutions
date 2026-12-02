class Solution {
public:
    int minInsertions(string s) {
        stack<char> st; 
        int n = s.size();
int cnt = 0 ;
        for(int i = 0;i< n;i++){
            if(s[i] == '('){
                st.push(s[i]);
            }
            else {
                if(i +1 < n && s[i+ 1] == ')'){
                    if(st.empty() == false){
                        st.pop();
                    }
                    else{
                        cnt++;
                        
                    }
                    i++;
                }
                else{
                    if(st.empty() == false){
                        cnt++;
                        st.pop();
                    }
                    else{
                        cnt+= 2;
                    }
                }
            }
        }
        cnt += 2 *st.size();

        return cnt;
    }
};