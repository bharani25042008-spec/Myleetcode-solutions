class Solution {
public:
    long long countGoodSubarrays(vector<int>& nums) {
            int n=nums.size();
            vector<int>pse(n,-1);
            vector<int>nse(n,n);
            stack<int>st;
            for(int i=0;i<n;i++){
                  while(!st.empty()&&(nums[st.top()]<nums[i])&&(nums[st.top()]|nums[i])==nums[i]){
                        st.pop();
                  }
                  if(!st.empty()){
                       pse[i]=st.top();
                  }
                  st.push(i);
            }
            while(!st.empty()) st.pop();
            for(int i=n-1;i>=0;i--){
                while(!st.empty()&&nums[st.top()]<=nums[i]&&(nums[st.top()]|nums[i])==nums[i]){
                       st.pop();
                }
                if(!st.empty()){
                       nse[i]=st.top();
                }
                st.push(i);
            }
            long long  ans=0;
            for(int i=0;i<n;i++){
                 int l=i-pse[i];
                 int r=nse[i]-i;
                 ans+=1LL*l*r;
            }
            return ans;
    }
};