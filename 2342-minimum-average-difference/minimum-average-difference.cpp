class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
           int n=nums.size();
           vector<long long >pref(n);
           vector<long long >suff(n);
           pref[0]=(long long )nums[0];
           suff[n-1]=(long long )nums[n-1];
           for(int i=1;i<n;i++){
              pref[i]=pref[i-1]+(long long )nums[i];
           }
           for(int i=n-2;i>=0;i--){
              suff[i]=suff[i+1]+(long long )nums[i];
           }
           int mini=INT_MAX;
           int  minInd=0;
           for(int i=0;i<nums.size()-1;i++){
                 long long val1=pref[i]/(i+1);
                 long long val2=suff[i+1]/(n-i-1);
                 long long sum=abs(val1-val2);
                 if(mini>sum){
                     mini=sum;
                     minInd=i;
                 }
           }
           if(n>1)
           {
              int s1=pref[n-1]/(n);
              int s2=0;
              int sum=abs(s1-s2);
              if(mini>sum){
                  mini=sum;
                  minInd=n-1;
              }
           }
           return minInd;
    }
};