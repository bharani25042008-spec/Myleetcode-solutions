class Solution {
public:
int s(int n){
      int sum=0;
      while(n>0){
          sum+=n%10;
          n/=10;
      }
      return sum;
}
long long func(int n,int d,vector<int>&nums){
        int l=0;
        int r=nums.size()-1;
        long long ans=nums.size();
        while(l<=r){
              int mid=(l+r)/2;
              if((nums[mid]-n)>=d){
                  ans=mid;
                  r=mid-1;
              }else{
                  l=mid+1;
              }
        }
    return nums.size()-ans;
}
    long long countPairs(vector<int>& nums, int d) {
        long long ans=0;
        map<int,vector<int>>mp;
        for(int i=0;i<nums.size();i++){
             int digit=s(nums[i]);
             mp[digit].push_back(i);
        }
        for(auto it:mp){
            vector<int>v=it.second;
            for(auto i:v){
                 ans+=func(i,d,v);
            }
        }
        return ans;
    }
};