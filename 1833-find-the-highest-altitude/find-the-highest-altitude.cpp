class Solution {
public:
    int largestAltitude(vector<int>& gain) {
         int n=gain.size();
         vector<int>pref(n+1,0);
         pref[0]=0;
         for(int i=0;i<gain.size();i++){
              pref[i+1]=gain[i]+pref[i];
         }
         return *max_element(pref.begin(),pref.end());
    }
};