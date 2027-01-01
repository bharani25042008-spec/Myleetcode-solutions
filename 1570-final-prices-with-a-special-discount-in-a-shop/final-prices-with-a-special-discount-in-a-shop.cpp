class Solution {
public:
//optimal soln poduvoma
    vector<int> finalPrices(vector<int>& prices) {
           int n=prices.size();
           vector<int>nse(n,n);
           stack<int>st;
           for(int i=n-1;i>=0;i--){
               while(!st.empty()&&prices[st.top()]>prices[i]){
                     st.pop();
               }
               if(!st.empty()){
                   nse[i]=st.top();
               }
               st.push(i);
           }
           vector<int>ans(n);
           for(int i=0;i<n;i++){
               int idx=nse[i];
               if(idx!=n){
               ans[i]=prices[i]-prices[idx];
               }else{
               ans[i]=prices[i];
               }
           }
           return ans;
    }
};