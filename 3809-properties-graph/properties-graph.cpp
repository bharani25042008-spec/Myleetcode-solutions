class Solution {
public:
vector<int>parent,size;
int find(int x){
       if(parent[x]==x){
           return x;
       }
       return parent[x]=find(parent[x]);
}
void uni(int &a,int &b){
      int x=find(a);
      int y=find(b);
      if(x==y) return;
      if(size[x]<size[y]){
          swap(x,y);
      }
      parent[y]=x;
      size[x]+=size[y];
}
bool func(unordered_set<int>&s1,unordered_set<int>&s2,int &k){ 
       int c=0;
       for(auto it:s1){
           if(s2.count(it)){                               
               c++;
           }
       }
       return c>=k;
}
    int numberOfComponents(vector<vector<int>>& pro, int k) {
              int n=pro.size();
              vector<unordered_set<int>>sets(n);               
              for(int i=0;i<n;i++){
                  sets[i]=unordered_set<int>(pro[i].begin(),pro[i].end());
              }
              vector<vector<int>>edges;
              for(int i=0;i<n;i++){
                    for(int j=i+1;j<n;j++){
                              if(func(sets[i],sets[j],k)){     
                                   edges.push_back({i,j});
                              }
                    }
              }
              int components=n;
              size.resize(n,1);
              parent.resize(n);
              for(int i=0;i<n;i++){
                  parent[i]=i;
              }
              for(auto it:edges){
                   int u=it[0];
                   int v=it[1];
                   if(find(u)!=find(v)){
                         uni(u,v);
                         components--;
                   }
              }
              return components;
    }
};