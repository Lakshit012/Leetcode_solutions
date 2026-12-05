class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_map<int,int>mpp;
        if(nums.size()==1){
            if(nums[0]==1) return 2;
            else return 1;
        }
        for(int x:nums) mpp[x]++;
        int  ans=1;
        int count=nums.size();
        while(count>0){
            if(mpp.find(ans)==mpp.end()) return ans;
            ans++;
            count--;
        }
        return ans;
        
    }
};