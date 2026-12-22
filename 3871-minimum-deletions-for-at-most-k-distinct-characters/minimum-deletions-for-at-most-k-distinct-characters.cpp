class Solution {
public:
    int minDeletion(string s, int k) {
          map<char,int>mp;
          for(auto it:s){
              mp[it]++;
          }
          priority_queue<pair<int,char>,vector<pair<int,char>>,greater<pair<int,char>>>q;
          for(auto it:mp){
              q.push({it.second,it.first});
          }
          int ans=0;
          while(q.size()>k){
               ans+=q.top().first;
               q.pop();
          }
        
        return ans;
    }
};