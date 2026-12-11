class Solution {
public:
    bool findSafeWalk(vector<vector<int>>& grid, int health) {
          queue<tuple<int,int,int>>q;
          int m=grid.size();
          int n=grid[0].size();
          vector<vector<vector<int>>>vis(m,vector<vector<int>>(n,vector<int>(health+1,0)));
          if(grid[0][0]==0){
               q.push({0,0,health});
               vis[0][0][health]=1;
          }
          else{
               q.push({0,0,health-1});
               vis[0][0][health-1]=1;
          }
          int dr[]={-1,1,0,0};
          int dc[]={0,0,-1,1};
          while(!q.empty()){
               auto[r,c,rem]=q.front();
               q.pop();
               if(r==m-1&&c==n-1){
                  if(rem>=1){
                        return true;
                  }
               }
               for(int i=0;i<4;i++){
                    int nr=dr[i]+r;
                    int nc=dc[i]+c;
                    int newrem=rem;
                    if(nr>=m||nc>=n||nr<0||nc<0){
                           continue;
                    }
                    if(grid[nr][nc]==1){
                          newrem--;
                    }
                    if(newrem<0){
                          continue;
                    }
                    if(vis[nr][nc][newrem]==1){
                          continue;
                    }
                    vis[nr][nc][newrem]=1;
                    q.push({nr,nc,newrem});
               }      
          }
          return false;
    }
};