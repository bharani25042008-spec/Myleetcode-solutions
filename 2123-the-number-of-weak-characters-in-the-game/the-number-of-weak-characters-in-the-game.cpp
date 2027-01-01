class Solution {
public:
    int numberOfWeakCharacters(vector<vector<int>>& properties) {
            int n=properties.size();
            vector<int>nge(n,-1);
            stack<int>st;
            sort(properties.begin(),properties.end(),[](const vector<int>&a,const vector<int>&b) {
            if (a[0]==b[0]) return a[1]>b[1];
            return a[0]<b[0];
            });
            for(int i=n-1;i>=0;i--){
               while(!st.empty()&&properties[st.top()][1]<=properties[i][1]){
                     st.pop();
               }
               if(!st.empty()){
                    nge[i]=st.top();
               }
               st.push(i);
            }
            int ans=0;
            for(int i=0;i<n;i++){
                if(nge[i]!=-1){
                      ans++;
                }
            }
            return ans;
    }
};