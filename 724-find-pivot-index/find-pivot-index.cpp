class Solution {
public:
    int pivotIndex(vector<int>& nums) {
          int n=nums.size();
          vector<int>pref(n);
          vector<int>suff(n);
          pref[0]=nums[0];
          suff[n-1]=nums[n-1];
          for(int i=1;i<n;i++){
              pref[i]=pref[i-1]+nums[i];
          }
          for(int i=n-2;i>=0;i--){
              suff[i]=suff[i+1]+nums[i];
          }
          for(int i=0;i<n;i++){
              int s1=0;
              int s2=0;
              if(i!=0){
                s1=pref[i-1];
              }
              if(i!=n-1)
              {
                s2=suff[i+1];
              }
              if(s1==s2) return i;
          }
          return -1;
    }
};