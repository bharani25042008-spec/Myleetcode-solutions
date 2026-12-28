class Solution {
public:
    string removeKdigits(string num, int k) {
           string s;
           for(auto it:num){
               while(k>0&&!s.empty()&&s.back()>it){
                    s.pop_back();
                    k--;
               }
               s.push_back(it);
           }
           while(k>0){
                s.pop_back();
                k--;
           }
           int i=0;
           while(i<s.length()&&s[i]=='0'){
                i++;
           }
           string ans=s.substr(i);
           if(ans.empty()) return "0";
           return ans;
    }
};