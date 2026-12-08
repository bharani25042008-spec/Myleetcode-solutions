class Solution {
public:
    int majorityElement(vector<int>& nums) {
        //   map<int,int>mp;
        //   for(auto it:nums){
        //       mp[it]++;
        //   }
        //   int n=nums.size();
        //   for(auto it:mp){
        //       if(it.second>n/2) return it.first;
        //   }
        //   return 0;
        int candidate=0;
        int count=0;
        for(int i=0;i<nums.size();i++){
              if(count==0){
                  candidate=nums[i];
              }
              if(candidate==nums[i]){
                  count++;
              }else{
                  count--;
              }
        }
        return candidate;
    }
};