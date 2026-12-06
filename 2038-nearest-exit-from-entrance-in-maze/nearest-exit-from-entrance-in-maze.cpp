class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
             queue<tuple<int,int,int>>q;
             int m=maze.size();
             int n=maze[0].size();
             vector<vector<int>>vis(m,vector<int>(n,0));
             int st1=entrance[0];
             int st2=entrance[1];
             vis[st1][st2]=1;

             q.push({0,st1,st2});
             while(!q.empty()){
                   auto[d,r,c]=q.front();
                   q.pop();
                   if((r==0||r==m-1||c==0||c==n-1)&&!(r==st1&&c==st2)){
                        return d;
                   }
                   if(c-1>=0){
                     if(vis[r][c-1]==0&&maze[r][c-1]=='.'){
                          vis[r][c-1]=1;
                          q.push({d+1,r,c-1});
                     }
                   }
                   if(c+1<n){
                      if(vis[r][c+1]==0&&maze[r][c+1]=='.'){
                          vis[r][c+1]=1;
                          q.push({d+1,r,c+1});
                      }
                   }
                   if(r-1>=0){
                      if(vis[r-1][c]==0&&maze[r-1][c]=='.'){
                          vis[r-1][c]=1;
                          q.push({d+1,r-1,c});
                      }
                   }
                   if(r+1<m){
                      if(vis[r+1][c]==0&&maze[r+1][c]=='.'){
                          vis[r+1][c]=1;
                          q.push({d+1,r+1,c});
                      }
                   }
             }
             return -1;
    }
};