class Solution {
public:
vector<int>size;
vector<int>parent;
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
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
           size.resize(n,1);
           parent.resize(n);
           for(int i=0;i<n;i++){
                  parent[i]=i;
           }
           vector<bool>ans;
           for(auto it:requests){
                  int u=it[0];
                  int v=it[1];
                  int val1=find(u);
                  int val2=find(v);
                  bool ok=true;
                  for(auto i:restrictions){
                       int x=find(i[0]);
                       int y=find(i[1]);
                       if((x==val1&&y==val2)||(x==val2&&y==val1)){
                           ok=false;
                           ans.push_back(false);
                           break;
                       }
                  }
                  if(ok){
                    ans.push_back(true);
                    uni(u,v);
                  }
           }
           return ans;
    }
};