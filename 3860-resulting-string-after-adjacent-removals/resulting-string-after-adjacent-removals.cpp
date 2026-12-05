class Solution {
public:
bool func(char s1,char s2){
    vector<char> letters = {
    'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i',
    'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r',
    's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    int pos=0;
    for(int i=0;i<letters.size();i++){
          if(letters[i]==s1){
              pos=i;
              break;
          }
    }
    if(pos+1<letters.size()&&letters[pos+1]==s2) return true;
    if(pos-1>=0&&letters[pos-1]==s2) return true;
    return false;
}
    string resultingString(string s) {
        string ans="";
        ans+=s[0];
        for(int i=1;i<s.length();i++){
            if(ans.empty()) ans.push_back(s[i]);
             else if((s[i]=='a'&&ans.back()=='z')||(s[i]=='z'&&ans.back()=='a')){
                   ans.pop_back();
             }else if(func(s[i],ans.back())){
                   ans.pop_back();
             }else{
                   ans.push_back(s[i]);
             }
        }
        return ans;
    }
};