class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       string ans;
       for(int i=0;i<words.size();i++){
        ans+=words[i];
        if(ans[0]!=s[0]) return false;
        if(ans==s) return true;
       } 
       return false;
    }
};