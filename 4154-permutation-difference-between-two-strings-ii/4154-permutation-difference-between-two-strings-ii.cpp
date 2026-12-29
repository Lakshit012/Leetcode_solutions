class Solution {
public:
    static bool cmp(pair<int,char>a ,pair<int,char>b){
        if(a.second==b.second){
            return a.first<b.first;
        }
        else return a.second<b.second;
    }
    long long findPermutationDifference(string s, string t) {
        vector<pair<int,char>>nums1,nums2;
      for(int i=0;i<s.length();i++){
          nums1.push_back({i,s[i]});
          nums2.push_back({i,t[i]});
        }
        sort(nums1.begin(),nums1.end(),cmp);
        sort(nums2.begin(),nums2.end(),cmp);
        long long ans=0;
       for(int i=0;i<s.length();i++){
            ans+=abs(nums1[i].first-nums2[i].first);
       }
       return ans; 
    }
};