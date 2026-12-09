class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
    unordered_map<char,unordered_set<char>>mpp;
       int m=s.length();
       int n=sub.length();
       for(int i=0;i<mappings.size();i++){
        char from=mappings[i][0];
        char to=mappings[i][1];
        mpp[from].insert(to);
       }
       for(int i=0;i<=m-n;i++){
            bool found=true;
            for(int j=0;j<n;j++){
                char c1=sub[j];
                char c2=s[i+j];
                if(c1!=c2 && !mpp[c1].count(c2)){
                    found=false;
                    break;
                }
            }
            if(found) return true;
       }
       return false;
    }
};