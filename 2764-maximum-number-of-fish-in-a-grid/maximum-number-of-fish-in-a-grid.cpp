class Solution {
public:
    int fun(vector<vector<int>>&grid,int i,int j,vector<vector<int>>&vis){
        if(i<0 || i>=grid.size() || j<0 || j>=grid[0].size())return 0;
        if(grid[i][j]==0)return 0;
        if(vis[i][j]==1)return 0;
        vis[i][j]=1;
        int l=fun(grid,i,j-1,vis);
        int r=fun(grid,i,j+1,vis);
        int u=fun(grid,i-1,j,vis);
        int d=fun(grid,i+1,j,vis);
        // vis[i][j]=0;
        //idhu ok function la than mistake 
        //appo ippo wrong answer varuthu adhan pa functions logic la than mistake andha 4 weights um 
        return grid[i][j]+(l+r+d+u);
    }
    int findMaxFish(vector<vector<int>>& grid) {
        int mx=0;
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                 if(grid[i][j]!=0&&vis[i][j]==0){
                       mx=max(mx,fun(grid,i,j,vis));
                 }
            }
        }
        return mx;
    }
};
//aama pa wrong answer than varudhu seri ennanu paapom 
//one min question read pannitu varen question maranthuten
// ok paaru
//dp maari thana think panniruka ama extra backracking illaya puriyala enna kekura
//edhukaaga vis aana cell ah un visit pannra 12 th line
//athu ippo nee parameter aah pass panna athunala nee atha edututa first na apdi podalaiye
// adha kekala pa oru cell ah once thaana use panna mudium
//apdithana neraiya time visit pannalama
//no once nee oru cell ah choose panta avlothan nee thirumba revisit panna koodadhu
//athan visited array vachiruken first nee mark pannriya vis[i][j]=1 nu appo enna aagum adhu mark aaidum next function calls ku appram nee adha 
//unlock pannra i mean unvisit pannra vis[i][j]=0 nu pottu// so adhu vara koodadhu
