class Solution {
public:
vector<int>parent;
vector<int>size;
int limit=300000;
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
      size[x]+=size[y];
      parent[y]=x;
}
    int removeStones(vector<vector<int>>& stones) {
          parent.resize(limit);
          size.resize(limit,1);
          for(int i=0;i<limit;i++){
               parent[i]=i;
          }
          int n=stones.size();
          for(auto it:stones){
            int u=it[0];
            int v=it[1]+10001;
            uni(u,v);
          }
          unordered_set<int>st;
          for(auto it:stones){
                int u=it[0];
                //int v=it[1];
                //st.insert(find(v));
                st.insert(find(u));
          }
          return n-(int)st.size();
    }
};