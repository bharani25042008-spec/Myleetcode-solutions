class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
            map<int,int>mp;
            for(int i=0;i<nums.size();i++){
                   mp[nums[i]]=i;
            }
            for(auto it:operations){
                   int val=it[0];
                   int replace=it[1];
                   int id=mp[val];
                   nums[id]=replace;
                   mp.erase(val);
                   mp[replace]=id;
            }
            return nums;
    }
};