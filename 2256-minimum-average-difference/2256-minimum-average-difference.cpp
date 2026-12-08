class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
       using ll =long long;
       ll sum=0;
       ll sum1=0;
       ll ans=INT_MAX;
       int idx=0;
       int n=nums.size();
       for(int i=nums.size()-1;i>=0;i--){
        sum1+=nums[i];
       }
       for(int i=0;i<nums.size();i++){
            sum1-=nums[i];
            sum+=nums[i];
            ll avg=sum/(i+1);
            ll avg1=0;
            if(i!=n-1){
              avg1=sum1/(n-i-1);
            }   
           ll diff=abs(avg-avg1);
            if(diff<ans){
               ans=diff;
                 idx=i;
            }
       }
       return idx;
    }
};