class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
         long long a = 1LL * nums[0] * nums[1];
        long long b = 1LL * nums[nums.size()-1] * nums[nums.size()-2];
         long long c = 1LL*nums[0]*nums[nums.size()-1];
        return max({abs(a),abs(b),abs(c)})*100000LL;

    }
};