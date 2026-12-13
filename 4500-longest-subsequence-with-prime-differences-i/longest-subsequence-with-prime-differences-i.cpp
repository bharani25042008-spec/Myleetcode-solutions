class Solution {
public:
int n=101;
bool c(int val){
      vector<int>prime(n,1);
      prime[0]=0;
      prime[1]=0;
      for(int i=2;i*i<=n;i++){
          if(prime[i]==1){
              for(int j=i*i;j<=n;j+=i){
                  prime[j]=0;
              }
          }
      }
      if(prime[val]==1) return true;
      return false;
}
int func(int i,int prev,vector<int>&nums,vector<vector<int>>&dp){
      if(i==nums.size()){
            return 0;
      }
      if(dp[i][prev+1]!=-1) return dp[i][prev+1];
      int nt=func(i+1,prev,nums,dp);
      int t=0;
      if(prev==-1||c(i-prev)){
          t=1+func(i+1,i,nums,dp);
      }
      return dp[i][prev+1]=max(t,nt);
}
    int longestGoodSubsequence(vector<int>& nums) {
         vector<vector<int>>dp(nums.size(),vector<int>(101,-1));
         return func(0,-1,nums,dp);
    }
};