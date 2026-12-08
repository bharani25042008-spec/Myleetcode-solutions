class Solution {
public:
//sariyava thavarava sirikira siripuku ava tha karanama
int dp[17][2][2][11][11][21];
int even(int n){
      if(n%2==0) return 1;
      return 0;
}
int odd(int n){
      if(n%2==1) return 1;
      return 0;
}
int func(int idx,string &s,bool tight,bool start,int e,int o,int r,int k){
       if(idx==s.length()){
           if(e==o&&r==0){
               return 1;
           }else{
               return 0;
           }
       }
       int up=0;
       if(tight){
          up=s[idx]-'0';
       }else{
          up=9;
       }
       int ans=0;
       if(dp[idx][tight][start][e][o][r]!=-1) return dp[idx][tight][start][e][o][r];
       for(int i=0;i<=up;i++){
           bool newtight=(tight)&&(i==up);
           bool newstart=(start)||(i!=0);
           if(!newstart&&i==0){
               ans+=func(idx+1,s,newtight,newstart,e,o,r,k);
           }
           else{
               ans+=func(idx+1,s,newtight,newstart,e+even(i),o+odd(i),(r*10+i)%k,k);
           }
       }
       return dp[idx][tight][start][e][o][r]=ans;
}
    int numberOfBeautifulIntegers(int low, int high, int k) {
           low-=1;
           string s1=to_string(low);
           string s2=to_string(high);
           memset(dp,-1,sizeof(dp));
           int val1=func(0,s1,1,0,0,0,0,k);
           memset(dp,-1,sizeof(dp));
           int val2=func(0,s2,1,0,0,0,0,k);
           return val2-val1;
    }
};