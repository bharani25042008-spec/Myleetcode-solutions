class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int dr[]={1,-1,0,0};
        int dc[]={0,0,1,-1};
        int mx=0;
        //pathiya kandupudichiten ennadhu
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                queue<pair<int,int>>q;
                int sum=0;
                if(grid[i][j]!=0 && vis[i][j]!=1){
                    q.push({i,j});
                    vis[i][j]=1;//inga i i nu potrundha
                    while(!q.empty()){
                        auto[r,c]=q.front();
                        q.pop();
                        sum+=grid[r][c];
                        for(int k=0;k<4;k++){
                            int nr=dr[k]+r;
                            int nc=dc[k]+c;
                            if(nr<0 || nr>=n || nc<0 || nc>=m){
                                continue;
                            }
                            if(vis[nr][nc]==1)continue;
                            if(grid[nr][nc]==0)continue;
                            vis[nr][nc]=1;
                            q.push({nr,nc});
                        }
                    }
                    mx=max(sum,mx);
                }
                
            }
        }
        return mx;
        
    }
};
