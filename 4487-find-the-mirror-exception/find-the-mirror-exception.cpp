class Solution {
public:
    int findMirrorException(vector<int>& nums) {
           set<int>st(nums.begin(),nums.end());
           for(auto it:st){
               int val=it;
               string s=to_string(val);
               reverse(s.begin(),s.end());
               int rev=stoi(s);
               if(st.find(rev)==st.end()) return val;
           }
           return -1;
    }
};