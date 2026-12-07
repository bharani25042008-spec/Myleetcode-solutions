class Solution {
public:
//it's really so much fun bro 
//what an observation skills bharani proud myself 
//aana vittutiyae😞
int find(int x,vector<int>&parent){
       if(parent[x]==x){
            return x;
       }
       return parent[x]=find(parent[x],parent);
}
void uni(int a,int b,vector<int>&parent,vector<int>&size){
        int x=find(a,parent);
        int y=find(b,parent);
        if(x==y) return;
        if(size[x]<size[y]){
              swap(x,y);
        }
        parent[y]=x;
        size[x]+=size[y];
}
int func(int  mid,vector<vector<int>>&e,int k,int n){
       vector<int>parent,size;
       parent.resize(n);
       size.resize(n,1);
       for(int i=0;i<n;i++){
          parent[i]=i;
       }
       int c=n;
       for(auto it:e){
          int u=it[0];
          int v=it[1];
          int w=it[2];
          if(w<=mid){
              if(find(u,parent)!=find(v,parent)){
                     uni(u,v,parent,size);
                     c--;
              }
          }
       }
       return c<=k;
}
    int minCost(int n, vector<vector<int>>& edges, int k) {
            int l=0;
            int r=1e6;
            int ans=0;
            while(l<=r){
                  int mid=(l+r)/2;
                  if(func(mid,edges,k,n)){
                        ans=mid;
                        r=mid-1;
                  }
                  else{
                        l=mid+1;
                  }
            }
            return ans;
    }
};