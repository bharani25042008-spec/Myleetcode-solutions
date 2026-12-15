class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
           int m=grid.size();
           int n=grid[0].size();
           vector<vector<int>>vis(m,vector<int>(n,0));
           if(grid[0][0]==1||grid[n-1][n-1]) return -1;
           //  d i j 
           queue<tuple<int,int,int>>q;
           q.push({0,0,0});
           vis[0][0]=1;
           int dr[]={0,0,-1,1,-1,-1,1,1};
           int dc[]={-1,1,0,0,-1,1,-1,1};
           while(!q.empty()){
                auto[d,r,c]=q.front();
                q.pop();
                if(r==n-1&&c==n-1){
                    return d+1;
                }
                for(int i=0;i<8;i++){
                       int nr=r+dr[i];
                       int nc=c+dc[i];
                       if(nr>=n||nc>=n||nr<0||nc<0){
                           continue;
                       }
                       if(vis[nr][nc]==1){
                           continue;
                       }
                       if(grid[nr][nc]==1){
                           continue;
                       }
                       vis[nr][nc]=1;
                       q.push({d+1,nr,nc});
                }       
           }
        return -1;
           
    }
};