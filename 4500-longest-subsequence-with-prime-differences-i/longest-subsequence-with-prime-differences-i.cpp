class Solution {
public:
int func(int i,int prev,vector<int>&nums,vector<int>&prime,vector<vector<int>>&dp){
       if(i==nums.size()){
            return 0;
       }
       if(dp[i][prev+1]!=-1) return dp[i][prev+1];
       int nt=func(i+1,prev,nums,prime,dp);
       int t=0;
       if(prev==-1||prime[i-prev]==1){
          t=1+func(i+1,i,nums,prime,dp);
       }
       return dp[i][prev+1]=max(nt,t);
}
    int longestGoodSubsequence(vector<int>& nums) {
          vector<int>prime(101,1);
          vector<vector<int>>dp(nums.size(),vector<int>(nums.size(),-1));
          prime[0]=0;
          prime[1]=0;
          for(int i=2;i*i<=101;i++){
              if(prime[i]==1){
                for(int j=i*i;j<=101;j+=i){
                    prime[j]=0;
                }
              }
          }
          return func(0,-1,nums,prime,dp);
    }
};