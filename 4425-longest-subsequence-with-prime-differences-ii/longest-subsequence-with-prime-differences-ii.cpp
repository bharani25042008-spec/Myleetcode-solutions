class Solution {
public:
int func(int i,int prev,vector<int>&nums,vector<vector<int>>&dp,vector<int>&prime){
      if(i==nums.size()){
            return 0;
      }
      if(dp[i][prev+1]!=-1) return dp[i][prev+1];
      int nt=func(i+1,prev,nums,dp,prime);
      int t=0;
      if(prev==-1||(prev!=-1&&prime[abs(nums[i]-nums[prev])]==1)){
          t=1+func(i+1,i,nums,dp,prime);
      }
      return dp[i][prev+1]=max(t,nt);
}
    int longestGoodSubsequence(vector<int>& nums) {
         int n=*max_element(nums.begin(),nums.end());
         vector<vector<int>>dp(nums.size(),vector<int>(nums.size()+1,-1));
         vector<int>prime(n+1,1);
         if(n>0){
         prime[0]=0;
         }
         if(n>1){
         prime[1]=0;
         }
         for(int i=2;i*i<=n;i++){
          if(prime[i]==1){
              for(int j=i*i;j<=n;j+=i){
                  prime[j]=0;
              }
          }
        }
         return func(0,-1,nums,dp,prime);
    }
};