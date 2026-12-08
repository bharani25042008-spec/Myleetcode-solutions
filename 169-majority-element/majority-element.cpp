class Solution {
public:
    int majorityElement(vector<int>& nums) {
          map<int,int>mp;
          for(auto it:nums){
              mp[it]++;
          }
          int n=nums.size();
          for(auto it:mp){
              if(it.second>n/2) return it.first;
          }
          return 0;
    }
};