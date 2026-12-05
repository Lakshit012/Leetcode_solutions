class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(!st.empty() && (abs(st.top()-s[i])==25 || abs(st.top()-s[i])==1)){
                    st.pop();
            }
           else  st.push(s[i]);
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};