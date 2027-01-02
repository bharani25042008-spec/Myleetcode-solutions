class Solution {
public:
    int secondHighest(string s) {
             int mx=0;
             int maxi=INT_MIN;
             for(auto it:s){
                  if(isdigit(it)) mx=max(mx,it-'0');
             }
             for(auto it:s){
                  if(isdigit(it)){
                      if((it-'0')!=mx){
                          maxi=max(maxi,it-'0');
                      }
                  }
             }
             if(maxi==INT_MIN) return -1;
             return maxi;
    }
};