class Solution {
public:
   void solve(vector<int>&nums,int start,int ij,int ji,long long sum,vector<vector<int>>&ans){
    int i=start;
    int j=nums.size()-1;
    while(i<j){
        if(nums[i]+nums[j]==sum){
            while(i<j && nums[i]==nums[i+1]) i++;
            while(i<j && nums[j]==nums[j-1]) j--;
            ans.push_back({nums[ij],nums[ji],nums[i],nums[j]});
            i++;
            j--;
        }
        else if(nums[i]+nums[j]<sum) i++;
        else if(nums[i]+nums[j]>sum) j--;   
    }
   }
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<nums.size();j++){
             if(j>i+1 && nums[j]==nums[j-1]) continue;
               long long sum=(long long)target-nums[i]-nums[j];
                solve(nums,j+1,i,j,sum,ans);
            }
        }
        return ans;
    }
};