class Solution {
public:
    long long t[100001][3];
    long long solve(vector<int>&nums,int idx,bool isEven){
        if(idx>=nums.size()) return 0;
        if(t[idx][isEven]!=-1) return t[idx][isEven];
        long long take=0;
        long long skip=0;
            if(isEven){
                take=nums[idx]+solve(nums,idx+1,!isEven);
            }
           else{
                take=-1LL*nums[idx]+solve(nums,idx+1,!isEven);
            }
            skip=solve(nums,idx+1,isEven);
            return t[idx][isEven]=max(skip,take); 
        }
           
    long long maxAlternatingSum(vector<int>& nums) {
        memset(t,-1,sizeof(t));
        int idx=0;
        bool even=true;
        return solve(nums,idx,even);
    }
};