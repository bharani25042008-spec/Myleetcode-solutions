class Solution {
public:
const int mod=1e9+7;
    int sumSubarrayMins(vector<int>& arr) {
            int n=arr.size();
            vector<long long>pse(n,-1);
            vector<long long>nse(n,n);
            stack<long long>s1;
            stack<long long>s2;
            long long ans=0;
            for(int i=0;i<n;i++){
                   while(!s1.empty()&&arr[s1.top()]>arr[i]){
                      s1.pop();
                   }
                   if(!s1.empty()){
                       pse[i]=(long long)s1.top();
                   }
                   s1.push((long long)i);
            }
            for(int i=n-1;i>=0;i--){
                   while(!s2.empty()&&arr[s2.top()]>=arr[i]){
                      s2.pop();
                   }
                   if(!s2.empty()){
                     nse[i]=(long long)s2.top();
                   }
                   s2.push((long long)i);
            }
            for(int i=0;i<n;i++){
                 long long val=(1LL*(i-pse[i])*(nse[i]-i)*arr[i]);
                 ans=(ans+val)%mod;
            }
            return ans;
    }
};