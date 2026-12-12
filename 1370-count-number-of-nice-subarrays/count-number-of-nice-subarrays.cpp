class Solution {
public:
int func(vector<int>&nums,int k){
      int c=0;
      int ans=0;
      int l=0;
      for(int i=0;i<nums.size();i++){
           if(nums[i]%2==1){
                c++;
           }
           while(c>k){
               if(nums[l]%2==1){
                   c--;
               }
               l++;
           }
           ans+=i-l+1;
      }
      return ans;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
           return func(nums,k)-func(nums,k-1);
    }
};