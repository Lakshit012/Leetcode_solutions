class Solution {
public:
    int solve(string &s,int idx){
        for(int i=idx;i>=0;i--){
            if(s[i]=='[') {
                return idx=i;
                break;
            }
        }
        return idx;
        
    }
    int minSwaps(string s) {
        int open=0;
        int idx=s.length()-1;
        int closing=0;
        int ans=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='[') open++;
            else if(s[i]==']') closing++;
            if(closing>open){
                idx=solve(s,idx);
                swap(s[i],s[idx]);
                ans++;
                closing--;
                open++;
            }
        }
            return ans;
    }
};