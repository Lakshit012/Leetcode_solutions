class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int>mpp;
        int ans=0;
        for(char ch:s){
            mpp[ch]++;
        }
        for(auto it:mpp){
            int freq=it.second;
            ans += (freq/2)*2;
        }
    return ans<s.size()?ans+1:ans;
    }
};