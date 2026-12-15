class Solution {
public:
    unordered_map<int,bool>mpp;
    int t[1001][1001];
    // bool isPrime(int n){
    //     if(mpp.count(n)) return mpp[n];
    //     if(n<2) return mpp[n]=false;
        
    //     for(int i=2;i*i<=n;i++){
    //         if(n%i==0) return mpp[n]=false;
    //     }
       
    //     return mpp[n]=true;
    // }

    bool isPrime(int n) {
        if (n == 0 || n == 1)
            return false;
        if (n == 2)
            return true;
        if (n % 2 == 0)
            return false;

        for (int i = 3; i * i <= n; i+=2) {
            if (n % i == 0)
                return false;
        }
        return true;
    }
    int solve(vector<int>&nums,int idx,int prev){
        if(idx>=nums.size()) return 0;
        if(t[idx][prev+1]!=-1) return t[idx][prev+1];
        int take=0;
        int skip=0;
        if(prev==-1 || isPrime(abs(nums[idx]-nums[prev]))){
            take=1+solve(nums,idx+1,idx);
        }
        skip=solve(nums,idx+1,prev);
        return t[idx][prev+1]=max(skip,take);
    }
    int longestGoodSubsequence(vector<int>& nums) {
        memset(t,-1,sizeof(t));
       int idx=0;
        int prev=-1;
        return solve(nums,idx,prev);
    }
};