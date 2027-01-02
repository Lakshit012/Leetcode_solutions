class Solution {
public:
    void solve(vector<int>&nums,int start,int target,vector<vector<int>>&ans){
        int i=start;
        int j=nums.size()-1;
        while(i<j){
            if(nums[i]+nums[j]>target) j--;
           else if(nums[i]+nums[j]<target) i++;
           else if(nums[i]+nums[j]==target){
            ans.push_back({-(target),nums[i],nums[j]});
            while(i<j && nums[i]==nums[i+1]) i++;
            while(i<j && nums[j]==nums[j-1]) j--;
            i++;
            j--;
           }
        }
    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int target=-nums[i];
            solve(nums,i+1,target,ans);
        }
        return ans;
    }
};