class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            int from=operations[i][0];
            int to=operations[i][1];
            int idx=mpp[from];
            mpp[from]--;
            nums[idx]=to;
            mpp[to]=idx;
        }
        return nums;
    }
};