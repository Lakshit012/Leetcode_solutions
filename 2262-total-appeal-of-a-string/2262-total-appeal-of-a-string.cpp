class Solution {
public:
    long long appealSum(string s) {
       long long ans=0;
       long long curr=0;
       unordered_map<char,int>mpp;
       for(int i=0;i<s.length();i++){
           int prev=-1;
           if(mpp.find(s[i])!=mpp.end()) prev=mpp[s[i]];
            curr+=i-prev;
            ans+=curr;
            mpp[s[i]]=i;
       } 
       return ans;
    }
};