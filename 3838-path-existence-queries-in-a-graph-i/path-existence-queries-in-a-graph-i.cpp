class Solution {
public:
vector<int>size,parent;
int find(int x){
      if(parent[x]==x){
           return x;
      }
      return parent[x]=find(parent[x]);
}
void uni(int a,int b){
      int x=find(a);
      int y=find(b);
      if(x==y) return;
      if(size[x]<size[y]){
           swap(x,y);
      }
      parent[y]=x;
      size[x]+=size[y];
}
    vector<bool> pathExistenceQueries(int n, vector<int>& nums, int maxDiff, vector<vector<int>>& queries) {
               vector<vector<int>>e;
               sort(nums.begin(),nums.end());
               for(int i=0;i<nums.size()-1;i++){
                      if(abs(nums[i]-nums[i+1])<=maxDiff){
                            e.push_back({i,i+1});
                      }
               }
               size.resize(n,1);
               parent.resize(n);
               for(int i=0;i<n;i++){
                   parent[i]=i;
               }
               for(auto it:e){
                    int u=it[0];
                    int v=it[1];
                    if(find(u)!=find(v)){
                          uni(u,v);
                    }
               }
            vector<bool>ans;
            for(auto it:queries){
                 int u=it[0];
                 int v=it[1];
                 if(find(u)==find(v)){
                       ans.push_back(true);
                 }else{
                       ans.push_back(false);
                 }
            }
            return ans;             
    }
};