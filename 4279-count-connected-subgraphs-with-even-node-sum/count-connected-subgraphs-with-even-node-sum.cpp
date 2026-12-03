class Solution {
public:
//idhellam solve panna mudidhu simple greedy and observation and simulation problems solve panna mudila kaduppa iruku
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
void func(int i,vector<int>&nums,vector<vector<int>>&ans,vector<int>&res){
        if(i==nums.size()){
              ans.push_back(res);
              return;
        }
        res.push_back(nums[i]);
        func(i+1,nums,ans,res);
        res.pop_back();
        func(i+1,nums,ans,res);
}
    int evenSumSubgraphs(vector<int>& nums, vector<vector<int>>& edges) {
                vector<vector<int>>ans;
                vector<int>res;
                int val=0;
                int n=nums.size();
                vector<int>temp;
                for(int i=0;i<n;i++){
                       temp.push_back(i);
                }
                func(0,temp,ans,res);
                for(auto it:ans){
                    int sum=0;
                    vector<int>v=it;
                    for(int i=0;i<v.size();i++){
                           sum+=nums[v[i]];
                    }
                    if(sum%2==1) continue;
                    int s=v.size();
                    vector<int>parent,size;
                    parent.resize(n);
                    size.resize(n,1);
                    for(int i=0;i<n;i++){
                          parent[i]=i;
                    }
                    set<int>st(v.begin(),v.end());
                    int components=s;
                    for(auto it:edges){
                          int u=it[0];
                          int v=it[1];
                          if(st.find(u)!=st.end()&&st.find(v)!=st.end()){
                                if(find(u,parent)!=find(v,parent)){
                                      uni(u,v,parent,size);
                                      components--;
                                }
                          }
                    }
                    if(components==1){
                          val++;
                    }
                }
                return val;
    }
};