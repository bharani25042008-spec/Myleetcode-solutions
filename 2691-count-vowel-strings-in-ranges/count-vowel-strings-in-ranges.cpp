class Solution {
public:
//day by day it is getting worser bro

bool c(char ch){
     if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') return true;
     return false;
}
int check(string s){
        if(c(s[0])&&c(s.back())){
               return 1;
        }
        return 0;
}
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
            int n=words.size();
            vector<int>pref(n);
            pref[0]=0;
            if(check(words[0])){
                  pref[0]=1;
            }
            for(int i=1;i<n;i++){
                  pref[i]=pref[i-1]+check(words[i]);
            }
            vector<int>ans;
            for(auto it:queries){
                  int l=it[0];
                  int r=it[1];
                  if(l==0){
                       ans.push_back(pref[r]);
                  }else{
                       ans.push_back(pref[r]-pref[l-1]);
                  }
            }
            return ans;
    }
};