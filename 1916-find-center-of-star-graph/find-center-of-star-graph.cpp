class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
            int n=edges.size();
            cout<<n<<endl;
            vector<int>adj(n+2);
            cout<<adj.size()<<endl;
            for(int i=0;i<n;i++){
                   adj[edges[i][0]]++;
                   adj[edges[i][1]]++;
            }
            for(int i=0;i<adj.size();i++){
                   cout<<i<<' '<<adj[i];
                   cout<<endl;
            }           
            for(int i=0;i<=adj.size();i++){
                  if(adj[i]==n) return i;
            }
            
            return -1;
    }
};