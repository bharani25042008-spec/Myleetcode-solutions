class Solution {
public:
string func(int n){
       string ans="";
       while(n>0){
            ans+=(n%2)+'0';
            n/=2;
       }
       while(ans.length()<4){
           ans+='0';
       }
       reverse(ans.begin(),ans.end());
       return ans;
}
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
           int m=grid.size();
           int n=grid[0].size();
           vector<vector<int>>vis(m,vector<int>(n,0));
           queue<tuple<int,int,int>>q;
           for(int i=0;i<m;i++){
               for(int j=0;j<n;j++){
                   if(i==0){
                       string s=func(grid[i][j]);
                       if(s[3]=='1'){
                           vis[i][j]=1;
                           q.push({1,i,j});
                       }
                   }
                   if(j==0)
                   {
                       string s=func(grid[i][j]);
                       if(s[0]=='1'){
                            vis[i][j]=1;
                            q.push({1,i,j});
                       }
                   }
                   if(i==m-1){
                      string s=func(grid[i][j]);
                      if(s[1]=='1'){
                           vis[i][j]=1;
                           q.push({1,i,j});
                      }
                   }
                   if(j==n-1){
                      string s=func(grid[i][j]);
                      if(s[2]=='1'){
                          vis[i][j]=1;
                          q.push({1,i,j});
                      }
                   }
               }
           }
           while(!q.empty()){
              auto[d,i,j]=q.front();
              q.pop();
              if(i==target[0]&&j==target[1]){
                   return d;
              }
              string s=func(grid[i][j]);
              if(j-1>=0&&s[0]=='1'){
                  if(vis[i][j-1]==0){
                       vis[i][j-1]=1;
                       q.push({d+1,i,j-1});
                  }
              }
              if(i-1>=0&&s[3]=='1'){
                   if(vis[i-1][j]==0){
                      vis[i-1][j]=1;
                      q.push({d+1,i-1,j});
                   }
              }
              if(i+1<m&&s[1]=='1'){
                   if(vis[i+1][j]==0){
                       vis[i+1][j]=1;
                       q.push({d+1,i+1,j});
                   }
              }
              if(j+1<n&&s[2]=='1'){
                  if(vis[i][j+1]==0){
                      vis[i][j+1]=1;
                      q.push({d+1,i,j+1});
                  }
              }
           }
           return -1;
    }
};