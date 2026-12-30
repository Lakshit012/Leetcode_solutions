class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
        }
        string ans="";
        int count=0;
        for(int i=0;i<arr.size();i++){
            if(mpp[arr[i]]==1){
                count++;
                if(count==k){
                    ans=arr[i];
                    break;
                }
            }
        }
        return ans;
    }
};