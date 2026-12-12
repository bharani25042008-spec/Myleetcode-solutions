class Solution {
public:
    int findMaxLength(vector<int>& nums) {
         for(int i=0;i<nums.size();i++){ 
              if(nums[i]==0){
                  nums[i]=-1;
              }
         }
         int sum=0;
         map<int,int>mp;
         mp[0]=-1;
         int maxi=0;
         int tar=0;
         for(int i=0;i<nums.size();i++){
               sum+=nums[i];
               if(mp.find(sum-tar)!=mp.end()){
                   maxi=max(maxi,i-mp[sum-tar]);
               }
               if(mp.find(sum)==mp.end())
                    mp[sum]=i;            
         }
         return maxi;
    }
};