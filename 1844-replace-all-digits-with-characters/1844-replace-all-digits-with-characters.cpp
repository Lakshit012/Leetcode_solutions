class Solution {
public:
    string replaceDigits(string s) {
        string ans;
        for(int i=0;i<s.length();i+=2){
            char ch=s[i];
            ans.push_back(ch);
            if(i+1<s.length()){
            int n=(s[i+1])-'0';
           ch= ch+n;
           ans.push_back(ch);
            }
        }
        return ans;
    }
};