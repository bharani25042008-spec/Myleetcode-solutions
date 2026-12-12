class Solution {
public:
    long long maxProduct(vector<int>& nums) {
      
        for(int i=0;i<nums.size();i++)
        {
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int maxi=nums.back();
        int maxx=nums[nums.size()-2];
        return maxi*1LL*maxx*1e5;
    }
};