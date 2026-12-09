class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
               vector<int>t=nums;
               for(int i=0;i<nums.size();i++){
                  if(i>0&&nums[i]>nums[i-1]){
                       t[i]+=1;
                  }
                  if(i<nums.size()-1&&nums[i]<=nums[i+1]){
                      t[i]-=1;
                  }
               }
               nums=t;
        }
        return nums;
    }
};