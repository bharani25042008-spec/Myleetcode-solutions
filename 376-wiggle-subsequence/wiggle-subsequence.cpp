class Solution {
public:
int func(int i,int prev,int diff,vector<int>&nums,vector<vector<vector<int>>>&dp){
      if(i==nums.size()){
           return 0;
      }
      if(dp[i][prev+1][diff]!=-1) return dp[i][prev+1][diff];
      int nt=func(i+1,prev,diff,nums,dp);
      int t=0;
      if(prev==-1){
          t=1+func(i+1,i,0,nums,dp);
      }
      else{
        if((nums[i]-nums[prev])>0&&diff==0){
           t=1+func(i+1,i,1,nums,dp);
      } if((nums[i]-nums[prev])<0&&diff==0){
           t=1+func(i+1,i,2,nums,dp);
      }
       if((nums[i]-nums[prev])<0&&diff==1){
           t=1+func(i+1,i,2,nums,dp);
       }
       if((nums[i]-nums[prev])>0&&diff==2){
           t=1+func(i+1,i,1,nums,dp);
       }
      }
      return dp[i][prev+1][diff]=max(t,nt);
}
    int wiggleMaxLength(vector<int>& nums) {
           vector<vector<vector<int>>>dp(nums.size(),vector<vector<int>>(nums.size(),vector<int>(3,-1)));
           if(nums.size()==1) return 1;
           return func(0,-1,0,nums,dp);
    }
};