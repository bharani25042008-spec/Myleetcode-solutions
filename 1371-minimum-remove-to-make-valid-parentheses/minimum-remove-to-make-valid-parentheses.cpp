class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int>st;
        set<int>remove;
        for(int i=0;i<s.length();i++){
               if(s[i]=='('){
                   st.push(i);
               }else if(s[i]==')'){
                   if(st.empty()){
                       remove.insert(i);
                   }else{
                       st.pop();
                   }
               }else{
                  continue;
               }
        }
        string ans="";
        while(!st.empty()){
              int val=st.top();
              remove.insert(val);
              st.pop();
        }
        for(int i=0;i<s.length();i++){
              if(remove.find(i)==remove.end()){
                  ans+=s[i];
              }
        }
        return ans;
    }
};