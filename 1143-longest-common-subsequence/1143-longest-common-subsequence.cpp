class Solution {
public:
    int t[1001][1001];
    int solve(string &s1,string &s2,int i,int j){
        if(i>=s1.length() || j>=s2.length()) return 0;
        if(t[i][j]!=-1) return t[i][j];
        int take=0;
        int skip1=0;
        int skip2=0;
        if(s1[i]==s2[j]){
           take=1+solve(s1,s2,i+1,j+1);
        }
        skip1=solve(s1,s2,i+1,j);
        skip2=solve(s1,s2,i,j+1);
        return t[i][j]=max({skip1,skip2,take});

    }
    int longestCommonSubsequence(string text1, string text2) {
        memset(t,-1,sizeof(t));
      return solve(text1,text2,0,0);
    }
};