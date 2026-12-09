class Solution {
public:
    void solve(vector<int>& nums, int idx, int prev, vector<int> curr,
               vector<vector<int>>& ans, set<vector<int>>& st) {
        if (curr.size() >= 2) {
            if (st.insert(curr).second)
                ans.push_back(curr);
        }
        if (idx >= nums.size())
            return;
        if (prev == -1) {
            solve(nums, idx + 1, -1, curr, ans, st);
        } else {
            solve(nums, idx + 1, prev, curr, ans, st);
        }
        if (prev == -1 || nums[idx] >= nums[prev]) {
            curr.push_back(nums[idx]);
            solve(nums, idx + 1, idx, curr, ans, st);
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        set<vector<int>> st;
        vector<vector<int>> ans;
        int idx = 0;
        int prev = -1;
        vector<int> curr;
        solve(nums, idx, prev, curr, ans, st);
        return ans;
    }
};