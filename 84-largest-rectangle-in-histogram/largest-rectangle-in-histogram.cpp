class Solution {
public:
    int largestRectangleArea(vector<int>&h) {
          int ans=0;
          int n=h.size();
          vector<int>pse(n,-1);
          vector<int>nse(n,n);
          stack<int>st1;
          for(int i=0;i<n;i++){
               while(!st1.empty()&&h[st1.top()]>=h[i]){
                   st1.pop();
               }
               if(!st1.empty()){
                   pse[i]=st1.top();
               }
               st1.push(i);
          }
          stack<int>st2;
          for(int i=n-1;i>=0;i--){
              while(!st2.empty()&&h[st2.top()]>=h[i]){
                   st2.pop();
              }
              if(!st2.empty()){
                   nse[i]=st2.top();
              }
              st2.push(i);
          }
          for(int i=0;i<n;i++){
               int w=nse[i]-pse[i]-1;
               int area=h[i]*w;
               ans=max(ans,area);
          }
          return ans;
    }
};